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
    float a = 2.0f, b = 0.0f;

    if (somma(a, b) == somma(b, a)) {
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int test_inverso_additivo(void) {
    float a = 5.0f;
    if(somma(a,-a) == 0){
       printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
    return 0;
}

int test_associativita(void) {
    // TODO: verifica che (a + b) + c = a + (b + c)
    float a = 1.0f,  b = 2.0f,  c = 3.0f;
    if(somma(somma(a,b), c) == (somma(somma(b,c),a))){
        printf("Test superato: %s\n", __func__);
        return 1;  // true
    } else {
        printf("Test fallito: %s\n", __func__);
        return 0;  // false
    }
}

int test_somma_decimale(void) {
    // TODO: verifica che 25.5 + 5 = 30.5
    float a = 25.5f, b = 5.0f;
    if(somma(a,b) == 30.5f){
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
    superati += test_somma_decimale();

    printf("\n%d su 5 test superati\n", superati);
    return superati == 5 ? EXIT_SUCCESS : EXIT_FAILURE;
}
