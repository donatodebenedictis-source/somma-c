// Esegue gli stessi test sulla funzione somma di ogni studente.
// Ogni soluzione sta in una cartella di src/studenti/, con somma.c e somma.h.

#define _DEFAULT_SOURCE // su Linux rende disponibili popen e scandir
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CARTELLA_STUDENTI "src/studenti"
#define MAX_STUDENTI 100
#define PUNTEGGIO_MASSIMO 100

// Scarta le voci nascoste, come "." e ".."
int e_visibile(const struct dirent *voce) {
    return voce->d_name[0] != '.';
}

// Compila la somma dello studente insieme ai test; restituisce 1 se riesce
int compila_soluzione(const char *studente) {
    char comando[1024];
    snprintf(comando, sizeof comando,
             "cc -std=c11 -Wall -Wextra -I %s/%s %s/%s/somma.c tests/test_somma.c -o test_somma",
             CARTELLA_STUDENTI, studente, CARTELLA_STUDENTI, studente);
    fflush(stdout);
    return system(comando) == 0;
}

// Aggiunge un nome all'elenco, separandolo dal precedente con una virgola
void aggiungi_nome(char *elenco, size_t dimensione, const char *nome) {
    size_t usati = strlen(elenco);
    snprintf(elenco + usati, dimensione - usati, "%s%s", usati > 0 ? ", " : "", nome);
}

// Restituisce il testo che segue il prefisso, oppure NULL se la riga non inizia così
const char *testo_dopo(const char *riga, const char *prefisso) {
    size_t lunghezza = strlen(prefisso);
    return strncmp(riga, prefisso, lunghezza) == 0 ? riga + lunghezza : NULL;
}

// Divide il punteggio massimo in parti uguali fra i test e arrotonda all'intero più vicino
int calcola_punteggio(int superati, int totale) {
    return (PUNTEGGIO_MASSIMO * superati + totale / 2) / totale;
}

// Lancia i test, mostra l'esito di ognuno con un'icona e scrive in esito
// i test superati, i punti e i test falliti
void esegui_test(char *esito, size_t dimensione) {
    char riga[256], ultima[256] = "", falliti[256] = "";
    fflush(stdout);
    FILE *output = popen("./test_somma", "r");
    while (fgets(riga, sizeof riga, output) != NULL) {
        riga[strcspn(riga, "\n")] = '\0';
        const char *superato = testo_dopo(riga, "Test superato: ");
        const char *fallito = testo_dopo(riga, "Test fallito: ");

        if (superato != NULL) {
            printf("  🟢 %s\n", superato);
        } else if (fallito != NULL) {
            printf("  🔴 %s\n", fallito);
            aggiungi_nome(falliti, sizeof falliti, fallito);
        } else if (riga[0] != '\0') {
            printf("  %s\n", riga);
            snprintf(ultima, sizeof ultima, "%s", riga);
        }
    }
    pclose(output);

    // L'ultima riga dei test è "N su 5 test superati"
    int superati, totale;
    if (sscanf(ultima, "%d su %d", &superati, &totale) == 2 && totale > 0) {
        snprintf(esito, dimensione, "%d su %d test superati, %d punti%s%s\n",
                 superati, totale, calcola_punteggio(superati, totale),
                 falliti[0] != '\0' ? ", falliti: " : "", falliti);
    } else {
        snprintf(esito, dimensione, "test interrotti, 0 punti\n");
    }
}

int main(void) {
    struct dirent **studenti;
    int numero = scandir(CARTELLA_STUDENTI, &studenti, e_visibile, alphasort);
    if (numero < 0) {
        perror(CARTELLA_STUDENTI);
        return EXIT_FAILURE;
    }
    if (numero > MAX_STUDENTI) {
        printf("Troppe soluzioni: al massimo %d\n", MAX_STUDENTI);
        return EXIT_FAILURE;
    }

    char esiti[MAX_STUDENTI][512];
    for (int i = 0; i < numero; i++) {
        const char *studente = studenti[i]->d_name;
        printf("%s\n", studente);

        if (compila_soluzione(studente)) {
            esegui_test(esiti[i], sizeof esiti[i]);
        } else {
            snprintf(esiti[i], sizeof esiti[i], "errore di compilazione, 0 punti\n");
        }
        printf("\n");
    }

    printf("Riepilogo\n");
    for (int i = 0; i < numero; i++) {
        printf("%s: %s", studenti[i]->d_name, esiti[i]);
        free(studenti[i]);
    }
    free(studenti);
    return EXIT_SUCCESS;
}
