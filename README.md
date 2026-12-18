# Esercitazione 1 · Test automatici in C

Il progetto contiene la funzione `somma`, scritta in C, che restituisce la somma di due numeri, e il primo test che ne controlla il risultato.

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
- **`tests/`** contiene i test. In [test_somma.c](tests/test_somma.c) c’è il test della commutatività: chiama `somma` con dati scelti, confronta i risultati e scrive «Test superato» o «Test fallito» seguito dal proprio nome, per esempio «Test superato: test_commutativita». Il `main` esegue i test e conta quelli superati; i TODO indicano i test da scrivere.

## Il tuo obiettivo

Scrivere i test delle altre proprietà della somma, poi il test che fa emergere il bug della funzione `somma`, e infine correggerla.

## Passi

1. **Apri il progetto.** Vai su [codespaces.new/gtoto007/somma-c](https://codespaces.new/gtoto007/somma-c), accedi con il tuo account GitHub e premi **Create codespace**. Si apre una macchina virtuale con l’ambiente di sviluppo completo, Visual Studio Code e il compilatore C, direttamente nel browser.

2. **Apri il terminale e lancia i test.** Se in basso non vedi il terminale, apri il menu ☰ in alto a sinistra e scegli **Terminal › New Terminal**. Poi scrivi questo comando e premi Invio:

   ```sh
   cc -std=c11 -Wall -Wextra src/somma.c tests/test_somma.c -o test_somma && ./test_somma
   ```

   Il comando compila la funzione insieme ai test, poi li esegue. Vedrai «Test superato: test_commutativita» e «1 su 5 test superati»: gli altri test sono ancora da scrivere.

3. **Completa i test delle proprietà.** In `tests/test_somma.c` trovi i metodi vuoti, già chiamati dal `main`. Completa i primi tre al posto del TODO, prendendo come modello `test_commutativita`, in quest’ordine:

   - `test_elemento_neutro`: a + 0 = a
   - `test_inverso_additivo`: a + (−a) = 0
   - `test_associativita`: (a + b) + c = a + (b + c)

   Dopo ogni test compila e lancia di nuovo: il conteggio sale fino a «4 su 5 test superati».

4. **Aggiungi il quinto test.** Un cliente ordina un prodotto da 25,50 € con 5,00 € di spedizione: la funzione restituisce 30,00 invece di 30,50. Quando si scopre un bug, prima si scrive un test che lo riproduce. Completa il metodo `test_somma_decimale` al posto del TODO: 25.5 + 5 deve dare 30.5.

5. **Compila e lancia di nuovo i test.** Il nuovo test deve fallire: è il segno che ha fatto emergere il bug.

6. **Correggi la funzione `somma`** in `src/somma.c`, poi compila e lancia di nuovo i test, finché non leggi «5 su 5 test superati».
