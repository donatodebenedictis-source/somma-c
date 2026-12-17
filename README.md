# Esercitazione 1 · Test automatici in C

Il progetto contiene la funzione `somma`, scritta in C, che restituisce la somma di due numeri, e i test che ne controllano il risultato.

## Com’è organizzato il progetto

```text
test-somma-c/
├── src/
│   ├── somma.c          la funzione somma
│   └── somma.h          la dichiarazione di somma, usata dai test
└── tests/
    └── test_somma.c     i test e il main che li esegue
```

- **`src/`** contiene il programma da controllare: la funzione `somma` è in [somma.c](src/somma.c).
- **`tests/`** contiene i test. In [test_somma.c](tests/test_somma.c) ogni test chiama `somma` con dati scelti, confronta il risultato ottenuto con quello atteso e scrive «Test superato» o «Test fallito» seguito dal proprio nome, per esempio «Test superato: test_commutativita». Il `main` esegue tutti i test e conta quelli superati.

## Il tuo obiettivo

La funzione `somma` ha un bug, ma i quattro test già scritti non lo fanno emergere. Scrivi il test mancante, in modo che il bug emerga, poi correggi la funzione.

## Passi

1. **Apri il progetto.** Vai su [codespaces.new/gtoto007/test-somma-c](https://codespaces.new/gtoto007/test-somma-c), accedi con il tuo account GitHub e premi **Create codespace**. Si apre una macchina virtuale con l’ambiente di sviluppo completo, Visual Studio Code e il compilatore C, direttamente nel browser.

2. **Apri il terminale e lancia i test.** Se in basso non vedi il terminale, apri il menu ☰ in alto a sinistra e scegli **Terminal › New Terminal**. Poi lancia questi due comandi, premendo Invio dopo ciascuno:

   ```sh
   cc -std=c11 -Wall -Wextra src/somma.c tests/test_somma.c -o test_somma
   ./test_somma
   ```

   Il primo comando compila la funzione insieme ai test, il secondo li esegue. Vedrai quattro test superati, ognuno con il suo nome, e «4 su 5 test superati»: il quinto test è ancora da scrivere.

3. **Scrivi il test mancante.** In `tests/test_somma.c` aggiungi la funzione `test_somma_decimale`, che somma un numero decimale e un intero, con il decimale come primo addendo, e confronta il risultato con quello atteso. Per esempio, 1,5 + 0 deve dare 1,5. Prendi come modello i test già scritti. Poi, nel `main`, togli il commento dalla riga `// superati += test_somma_decimale();` cancellando `//`.

4. **Compila e lancia di nuovo i test.** Il nuovo test deve fallire: è il segno che ha fatto emergere il bug.

5. **Correggi la funzione `somma`** in `src/somma.c`, poi compila e lancia di nuovo i test, finché non leggi «5 su 5 test superati».
