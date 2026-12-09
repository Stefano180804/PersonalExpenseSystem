# Personal Expense System

Applicazione console in C++ per gestire categorie, spese personali e budget mensili.

## Requisiti per l'esecuzione

- Sistema operativo: Windows.
- Compilatore C++ compatibile con lo standard C++11 o superiore.
- Nel progetto è stato verificato il compilatore GNU C++ g++ 16.2.0 (fornito da MSYS2).
- Librerie standard C++ utilizzate:
  - `iostream`
  - `string`
  - `iomanip`
- Non sono richieste librerie esterne.
- PostgreSQL e i file nella cartella `Database`: il programma C++ attuale salva i dati esclusivamente in memoria durante l'esecuzione e non si collega al database.

## Compilazione

Aprire PowerShell nella cartella principale del progetto:

```powershell
cd "C:\Users\User\OneDrive\Desktop\Elaborati\Fondamenti di informatica\PersonalExpenseSystem"
```

Compilare il sorgente con il seguente comando esatto:

```powershell
g++ .\Menu\menu.cpp -o .\Menu\menu.exe
```

## Avvio del programma

Dopo la compilazione, avviare il programma dalla cartella principale con:

```powershell
.\Menu\menu.exe
```

È possibile anche utilizzare direttamente il file eseguibile già presente:

```powershell
.\Menu\menu.exe
```

In alternativa, dalla cartella principale del progetto si può entrare nella sottocartella `Menu` con `cd` e avviare il programma da lì:

```powershell
cd .\Menu
.\menu.exe
```

Per tornare alla cartella principale del progetto mentre ci si trova in `Menu`, usare:

```powershell
cd ..
```

## Utilizzo

Il programma mostra un menu numerato. Inserire:

1. `1` per gestire le categorie.
2. `2` per inserire una spesa.
3. `3` per definire un budget mensile.
4. `4` per visualizzare i report.
5. `5` per chiudere il programma.

I dati inseriti vengono mantenuti solo fino alla chiusura del programma.