# Esercitazione 1 · Test automatici in C

Il progetto contiene la funzione `somma`, scritta in C, che restituisce la somma di due numeri, e i test che ne controllano il risultato.

## Com’è organizzato il progetto

```text
somma-c/
├── src/
│   ├── somma.c          la funzione somma
│   └── somma.h          la dichiarazione di somma, usata dai test
└── tests/
    └── test_somma.c     i test e il main che li esegue
```

- **`src/`** contiene il programma da controllare: la funzione `somma` è in [somma.c](src/somma.c).
- **`tests/`** contiene i test. In [test_somma.c](tests/test_somma.c) ogni test chiama `somma` con dati scelti, confronta il risultato ottenuto con quello atteso e scrive «Test superato» o «Test fallito» seguito dal proprio nome, per esempio «Test superato: test_commutativita». Il `main` esegue tutti i test e conta quelli superati.

## Il tuo obiettivo

Vedere il progetto completo: i cinque test sono scritti e la funzione `somma` è corretta. È anche il punto di partenza per eseguire gli stessi test sulle soluzioni di tutta la classe.

## Passi

1. **Apri il progetto.** Vai su [codespaces.new/gtoto007/somma-c/tree/ex01](https://codespaces.new/gtoto007/somma-c/tree/ex01), accedi con il tuo account GitHub e premi **Create codespace**. Si apre una macchina virtuale con l’ambiente di sviluppo completo, Visual Studio Code e il compilatore C, direttamente nel browser.

2. **Apri il terminale e lancia i test.** Se in basso non vedi il terminale, apri il menu ☰ in alto a sinistra e scegli **Terminal › New Terminal**. Poi scrivi questo comando e premi Invio:

   ```sh
   cc -std=c11 -Wall -Wextra src/somma.c tests/test_somma.c -o test_somma && ./test_somma
   ```

   Il comando compila la funzione insieme ai test, poi li esegue. Vedrai cinque test superati, ognuno con il suo nome, e «5 su 5 test superati».

3. **Guarda il quinto test.** Un cliente ordina un prodotto da 25,50 € con 5,00 € di spedizione: con il bug la funzione restituiva 30,00 invece di 30,50. Quando si scopre un bug, prima si scrive un test che lo riproduce, qui `test_somma_decimale` in `tests/test_somma.c`, poi si corregge la funzione.

4. **Prova a rimettere il bug.** In `src/somma.c` cambia `float parziale` in `int parziale`, poi compila e lancia di nuovo i test: il quinto fallisce e leggi «4 su 5 test superati». Rimetti `float` per tornare a 5 su 5.
