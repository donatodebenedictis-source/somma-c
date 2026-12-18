#include <stdio.h>
#include <stdlib.h>
#include "../src/somma.h"

int test_commutativita(void) {
    float a = 2.0f, b = 3.0f;

    if (somma(a, b) == somma(b, a)) {
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int test_elemento_neutro(void) {
    float a = 5.0f;

    if (somma(a, 0.0f) == a) {
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int test_inverso_additivo(void) {
    float a = 4.0f;

    if (somma(a, -a) == 0.0f) {
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int test_associativita(void) {
    float a = 1.0f, b = 2.0f, c = 3.0f;

    float prima = somma(somma(a, b), c);
    float dopo = somma(a, somma(b, c));

    if (prima == dopo) {
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int main(void) {
    int superati = 0;
    superati += test_commutativita();
    superati += test_elemento_neutro();
    superati += test_inverso_additivo();
    superati += test_associativita();
    // TODO: scrivi un test che sommi un numero decimale e un intero,
    // con il decimale come primo addendo, per far emergere il bug dentro il metodo somma.
    // Per esempio: somma(1.5f, 0.0f) deve restituire 1.5.
    // superati += test_somma_decimale();

    printf("\n%d su 5 test superati\n", superati);
    return superati == 5 ? EXIT_SUCCESS : EXIT_FAILURE;
}
