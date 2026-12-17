# Esercitazione 1 · Test automatici in C

Laboratorio per docenti delle scuole secondarie. In [test_somma.c](test_somma.c) una funzione, cinque test e una `main` mostrano come verificare un programma senza framework.

## Avvio nel browser

[Apri GitHub Codespaces](https://codespaces.new/gtoto007/test-somma-c). Accedi a GitHub, crea il tuo ambiente e apri il terminale. Puoi usare gli stessi comandi in locale dalla cartella del progetto con GCC o Clang.

```sh
cc -std=c11 -Wall -Wextra test_somma.c -o test_somma
./test_somma
```

Ripeti entrambi i comandi dopo ogni modifica. Il primo compila, il secondo esegue. Alla prima esecuzione è previsto un test fallito.

## Attività in aula

1. Prima di eseguire il codice, calcola il totale di un prodotto da 25,50 € e una spedizione da 5,00 €.
2. Leggi i primi quattro test. Verificano commutatività, associatività, elemento neutro e inverso additivo. Che cosa hanno in comune i numeri scelti?
3. Esegui il programma. Nel quinto test individua preparazione, esecuzione e verifica. Quanto manca al totale?
4. Correggi solo `somma`, mantenendo invariati i risultati attesi. Ricompila e riesegui. L’obiettivo è superare tutti e cinque i test.
5. Scambia prodotto e spedizione nella versione iniziale. Perché l’ordine fa la differenza? Conserva la prova che riproduce il difetto come test di regressione.

## Note per il docente

La funzione `verifica` restituisce 1 per ogni prova superata e 0 per ogni errore. La `main` esegue tutte le prove e segnala al sistema un fallimento se anche una sola prova fallisce.

Usiamo piccoli valori esatti in binario per isolare il bug. In generale con i float l’associatività può venir meno per gli arrotondamenti. In un’applicazione commerciale conviene rappresentare questi prezzi in centesimi interi.

<details>
<summary>Soluzione da mostrare dopo la prova</summary>

La variabile intermedia intera tronca il primo addendo. Sostituisci `int parziale = a;` con `float parziale = a;`. Il totale passa da 30,00 a 30,50 €. I primi quattro test continuano a passare.

</details>
