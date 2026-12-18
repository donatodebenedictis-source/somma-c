// Esegue gli stessi test sulla funzione somma di ogni studente.
// Ogni soluzione sta in una cartella di src/studenti/, con somma.c e somma.h.

#define _DEFAULT_SOURCE // su Linux rende disponibili popen e scandir
#include <dirent.h>
#include <stdio.h>
#include <stdlib.h>

#define CARTELLA_STUDENTI "src/studenti"
#define MAX_STUDENTI 100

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

// Lancia i test, ne mostra l'output e scrive in esito i test superati e il punteggio su 100
void esegui_test(char *esito, size_t dimensione) {
    char riga[256], ultima[256] = "";
    fflush(stdout);
    FILE *output = popen("./test_somma", "r");
    while (fgets(riga, sizeof riga, output) != NULL) {
        fputs(riga, stdout);
        if (riga[0] != '\n') {
            snprintf(ultima, sizeof ultima, "%s", riga);
        }
    }
    pclose(output);

    // L'ultima riga dei test è "N su 5 test superati": ogni test vale allo stesso modo
    int superati, totale;
    if (sscanf(ultima, "%d su %d", &superati, &totale) == 2 && totale > 0) {
        snprintf(esito, dimensione, "%d su %d test superati, punteggio %d\n",
                 superati, totale, 100 * superati / totale);
    } else {
        snprintf(esito, dimensione, "test interrotti, punteggio 0\n");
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

    char esiti[MAX_STUDENTI][256];
    for (int i = 0; i < numero; i++) {
        const char *studente = studenti[i]->d_name;
        printf("=== %s ===\n", studente);

        if (compila_soluzione(studente)) {
            esegui_test(esiti[i], sizeof esiti[i]);
        } else {
            snprintf(esiti[i], sizeof esiti[i], "errore di compilazione, punteggio 0\n");
        }
        printf("\n");
    }

    printf("=== Riepilogo ===\n");
    for (int i = 0; i < numero; i++) {
        printf("%s: %s", studenti[i]->d_name, esiti[i]);
        free(studenti[i]);
    }
    free(studenti);
    return EXIT_SUCCESS;
}
