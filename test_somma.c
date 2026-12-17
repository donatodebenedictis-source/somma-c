#include <stdio.h>
#include <stdlib.h>

// Usiamo numeri piccoli, rappresentabili esattamente come float.
float somma(float a, float b) {
    int parziale = a;
    return parziale + b;
}

int verifica(const char *nome, float atteso, float ottenuto) {
    if (ottenuto == atteso) {
        printf("[OK] %s\n", nome);
        return 1;
    }
    printf("[ERRORE] %s | atteso %.2f, ottenuto %.2f\n",
           nome, atteso, ottenuto);
    return 0;
}

int test_commutativita(void) {
    float a = 2, b = 3;
    return verifica("Commutativita", somma(a, b), somma(b, a));
}

int test_associativita(void) {
    float a = 1, b = 2, c = 3;
    float prima = somma(somma(a, b), c);
    float dopo = somma(a, somma(b, c));
    return verifica("Associativita", prima, dopo);
}

int test_elemento_neutro(void) {
    float a = 5;
    return verifica("Elemento neutro", a, somma(a, 0));
}

int test_inverso_additivo(void) {
    float a = 4;
    return verifica("Inverso additivo", 0, somma(a, -a));
}

int test_totale_carrello(void) {
    // Preparazione
    float prodotto = 25.50f, spedizione = 5.00f;
    float atteso = 30.50f;
    // Esecuzione
    float ottenuto = somma(prodotto, spedizione);
    // Verifica
    return verifica("Totale carrello", atteso, ottenuto);
}

int main(void) {
    int superati = 0;
    superati += test_commutativita();
    superati += test_associativita();
    superati += test_elemento_neutro();
    superati += test_inverso_additivo();
    superati += test_totale_carrello();

    printf("\n%d su 5 test superati\n", superati);
    return superati == 5 ? EXIT_SUCCESS : EXIT_FAILURE;
}
