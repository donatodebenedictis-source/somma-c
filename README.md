# I test su tutte le soluzioni della classe

Il progetto contiene le soluzioni di più studenti alla stessa consegna: scrivere in C la funzione `somma`, che restituisce la somma di due numeri. Un programma C esegue gli stessi test su ogni soluzione e mostra un riepilogo.

## Com’è organizzato il progetto

```text
somma-c/
├── src/
│   └── studenti/
│       ├── giulia_bianchi/
│       │   ├── somma.c      la soluzione dello studente
│       │   └── somma.h      la dichiarazione di somma, usata dai test
│       ├── luca_verdi/
│       └── marco_rossi/
├── tests/
│   └── test_somma.c         i test e il main che li esegue
└── esegui_test.c            il programma che prova tutte le soluzioni
```

- **`src/studenti/`** contiene una cartella per ogni studente, con il suo [somma.c](src/studenti/marco_rossi/somma.c) e il file `somma.h`.
- **`tests/`** contiene i test, uguali per tutti. In [test_somma.c](tests/test_somma.c) ogni test chiama `somma` con dati scelti, confronta il risultato ottenuto con quello atteso e scrive «Test superato» o «Test fallito» seguito dal proprio nome, per esempio «Test fallito: test_somma_decimale». Il `main` esegue tutti i test e conta quelli superati.
- **[esegui_test.c](esegui_test.c)** passa in rassegna, in ordine alfabetico, le cartelle di `src/studenti/`. Per ognuna compila la soluzione insieme ai test e li esegue. Alla fine mostra, per ogni studente, quanti test ha superato, il punteggio (al massimo 100 punti, divisi in parti uguali fra i test) e l’elenco dei test falliti.

## Il tuo obiettivo

Eseguire con un solo comando i test su tutte le soluzioni della classe e capire, per ogni studente, quale prova fallisce.

## Passi

1. **Apri il progetto.** Vai su [codespaces.new/gtoto007/somma-c/tree/ex02](https://codespaces.new/gtoto007/somma-c/tree/ex02), accedi con il tuo account GitHub e premi **Create codespace**. Si apre una macchina virtuale con l’ambiente di sviluppo completo, Visual Studio Code e il compilatore C, direttamente nel browser.

2. **Apri il terminale e lancia i test su tutte le soluzioni.** Se in basso non vedi il terminale, apri il menu ☰ in alto a sinistra e scegli **Terminal › New Terminal**. Poi scrivi questo comando e premi Invio:

   ```sh
   cc -std=c11 -Wall -Wextra esegui_test.c -o esegui_test && ./esegui_test
   ```

3. **Leggi i risultati.** Per ogni studente vedi l’esito di ciascun test: 🟢 se è superato, 🔴 se è fallito. Nel riepilogo finale trovi una riga per soluzione, per esempio «marco_rossi: 4 su 5 test superati, 80 punti, falliti: test_somma_decimale».

4. **Aggiungi una soluzione.** In `src/studenti/` crea una cartella con il nome dello studente, per esempio `anna_neri`, e copiaci il suo `somma.c` e il file `somma.h`. Lancia di nuovo il comando: la nuova soluzione compare nel riepilogo.
