#include <stdio.h>
#include <stdlib.h>
#include "somma.h"

int test_commutativita(void) {
    float a = 2.0f, b = 3.0f;

    float prima = somma(a, b);
    float dopo = somma(b, a);

    if (prima == dopo) {
        printf("Test superato: %s\n", __func__);
        return 1;
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;
    }
}

int test_associativita(void) {
    float a = 1.0f, b = 2.0f, c = 3.0f;

    float prima = somma(somma(a, b), c);
    float dopo = somma(a, somma(b, c));

    if (prima == dopo) {
        printf("Test superato: %s\n", __func__);
        return 1;
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;
    }
}

int test_elemento_neutro(void) {
    float a = 5.0f;

    float ottenuto = somma(a, 0.0f);

    if (ottenuto == a) {
        printf("Test superato: %s\n", __func__);
        return 1;
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;
    }
}

int test_inverso_additivo(void) {
    float a = 4.0f;

    float ottenuto = somma(a, -a);

    if (ottenuto == 0.0f) {
        printf("Test superato: %s\n", __func__);
        return 1;
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;
    }
}

int test_somma_decimale(void) {
    float atteso = 30.5f;
    float ottenuto = somma(25.5f, 5.0f);

    if (ottenuto == atteso) {
        printf("Test superato: %s\n", __func__);
        return 1;
    } else {
        printf("Test fallito: %s\n", __func__);
        printf("Ottenuto %.2f\n", ottenuto);
        return 0;
    }
}

int main(void) {
    int superati = 0;
    superati += test_commutativita();
    superati += test_associativita();
    superati += test_elemento_neutro();
    superati += test_inverso_additivo();
    superati += test_somma_decimale();

    printf("\n%d su 5 test superati\n", superati);
    return superati == 5 ? EXIT_SUCCESS : EXIT_FAILURE;
}
