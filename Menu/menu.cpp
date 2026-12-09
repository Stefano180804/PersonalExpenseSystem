#include <iostream>
#include <string>

// Libreria per la formattazione migliore dei numeri
#include <iomanip>

using namespace std;

// Array per memorizzare le categorie
string categorie[50];

// Contatore delle categorie inserite
int numeroCategorie = 0;

// Array per memorizzare le spese
string dateSpese[100];
double importiSpese[100];
string categorieSpese[100];
string descrizioniSpese[100];

// Contatore delle spese inserite
int numeroSpese = 0;

// Array per memorizzare i budget
string mesiBudget[100];
string categorieBudget[100];
double importiBudget[100];

// Contatore dei budget inseriti
int numeroBudget = 0;

// Dichiarazione delle funzioni
void gestioneCategorie();
void inserisciSpesa();
void definisciBudget();
void visualizzaReport();

// Funzione principale
int main()
{
    int scelta = 0;

    cout << "========================================" << endl;
    cout << "   SISTEMA DI GESTIONE SPESE PERSONALI" << endl;
    cout << "========================================" << endl;
    cout << "Benvenuto nel sistema!" << endl;

    // Ciclo del menu principale
    do
    {
        cout << "\n";
        cout << "----------------------------------------" << endl;
        cout << "          SISTEMA SPESE PERSONALI" << endl;
        cout << "----------------------------------------" << endl;
        cout << "1. Gestione Categorie" << endl;
        cout << "2. Inserisci Spesa" << endl;
        cout << "3. Definisci Budget Mensile" << endl;
        cout << "4. Visualizza Report" << endl;
        cout << "5. Esci" << endl;
        cout << "----------------------------------------" << endl;

        cout << "Inserisci la tua scelta: ";

        // Controllo dell'input
        if (!(cin >> scelta))
        {
            cout << "\nErrore: inserire un numero valido." << endl;

            cin.clear();
            cin.ignore(1000, '\n');

            continue;
        }

        // Gestione delle scelte
        switch (scelta)
        {
            case 1:
                gestioneCategorie();
                break;

            case 2:
                inserisciSpesa();
                break;

            case 3:
                definisciBudget();
                break;

            case 4:
                visualizzaReport();
                break;

            case 5:
                cout << "\nChiusura del programma..." << endl;
                cout << "Arrivederci!" << endl;
                break;

            default:
                cout << "\nScelta non valida. Riprovare." << endl;
                break;
        }

    } while (scelta != 5);

    return 0;
}

// MODULO 1 - Gestione categorie
void gestioneCategorie()
{
    string nomeCategoria;
    bool esistente = false;

    cout << "\n========================================" << endl;
    cout << "           GESTIONE CATEGORIE" << endl;
    cout << "========================================" << endl;

    // Acquisizione del nome della categoria
    cin.ignore();

    cout << "Inserisci il nome della categoria: ";
    getline(cin, nomeCategoria);

    // Controllo che il nome non sia vuoto
    if (nomeCategoria == "")
    {
        cout << "\nErrore: il nome della categoria non puo' essere vuoto." << endl;
        return;
    }

    // Controllo che la categoria non sia gia' presente
    for (int i = 0; i < numeroCategorie; i++)
    {
        if (categorie[i] == nomeCategoria)
        {
            esistente = true;
            break;
        }
    }

    // Controllo del risultato
    if (esistente == true)
    {
        cout << "\nLa categoria esiste gia'." << endl;
    }
    else
    {
        if (numeroCategorie < 50)
        {
            categorie[numeroCategorie] = nomeCategoria;

            numeroCategorie++;

            cout << "\nCategoria inserita correttamente." << endl;
        }
        else
        {
            cout << "\nErrore: numero massimo di categorie raggiunto." << endl;
        }
    }
}

// MODULO 2 - Inserimento spesa
void inserisciSpesa()
{
    string data;
    double importo;
    string nomeCategoria;
    string descrizione;

    bool categoriaEsistente = false;

    cout << "\n========================================" << endl;
    cout << "             INSERISCI SPESA" << endl;
    cout << "========================================" << endl;

    // Acquisizione della data
    cin.ignore();

    cout << "Inserisci la data (YYYY-MM-DD): ";
    getline(cin, data);

    // Controllo del formato della data
    if (data.length() != 10 ||
        data[4] != '-' ||
        data[7] != '-')
    {
        cout << "\nErrore: formato della data non valido." << endl;
        return;
    }

    // Acquisizione dell'importo
    cout << "Inserisci l'importo della spesa: ";
    cin >> importo;

    // Controllo dell'importo
    if (importo <= 0)
    {
        cout << "\nErrore: l'importo deve essere maggiore di zero." << endl;
        return;
    }

    // Acquisizione della categoria
    cout << "Inserisci la categoria: ";
    cin.ignore();
    getline(cin, nomeCategoria);

    // Controllo dell'esistenza della categoria
    for (int i = 0; i < numeroCategorie; i++)
    {
        if (categorie[i] == nomeCategoria)
        {
            categoriaEsistente = true;
            break;
        }
    }

    if (categoriaEsistente == false)
    {
        cout << "\nErrore: la categoria non esiste." << endl;
        return;
    }

    // Acquisizione della descrizione
    cout << "Inserisci una descrizione (facoltativa): ";
    getline(cin, descrizione);

    // Salvataggio della spesa negli array
    if (numeroSpese < 100)
    {
        dateSpese[numeroSpese] = data;
        importiSpese[numeroSpese] = importo;
        categorieSpese[numeroSpese] = nomeCategoria;
        descrizioniSpese[numeroSpese] = descrizione;

        numeroSpese++;

        cout << "\nSpesa inserita correttamente." << endl;
    }
    else
    {
        cout << "\nErrore: numero massimo di spese raggiunto." << endl;
    }
}


// MODULO 3 - Definizione budget
void definisciBudget()
{
    string mese;
    string nomeCategoria;
    double importoBudget;

    bool categoriaEsistente = false;
    bool budgetEsistente = false;

    cout << "\n========================================" << endl;
    cout << "         DEFINISCI BUDGET MENSILE" << endl;
    cout << "========================================" << endl;

    // Acquisizione del mese
    cin.ignore();

    cout << "Inserisci il mese (YYYY-MM): ";
    getline(cin, mese);

    // Controllo del formato del mese
    if (mese.length() != 7 ||
        mese[4] != '-')
    {
        cout << "\nErrore: formato del mese non valido." << endl;
        return;
    }

    // Acquisizione della categoria
    cout << "Inserisci la categoria: ";
    getline(cin, nomeCategoria);

    // Controllo dell'esistenza della categoria
    for (int i = 0; i < numeroCategorie; i++)
    {
        if (categorie[i] == nomeCategoria)
        {
            categoriaEsistente = true;
            break;
        }
    }

    if (categoriaEsistente == false)
    {
        cout << "\nErrore: la categoria non esiste." << endl;
        return;
    }

    // Acquisizione dell'importo del budget
    cout << "Inserisci l'importo del budget: ";
    cin >> importoBudget;

    // Controllo dell'importo
    if (importoBudget <= 0)
    {
        cout << "\nErrore: il budget deve essere maggiore di zero." << endl;
        return;
    }

    // Controllo dell'esistenza del budget
    for (int i = 0; i < numeroBudget; i++)
    {
        if (mesiBudget[i] == mese &&
            categorieBudget[i] == nomeCategoria)
        {
            budgetEsistente = true;

            importiBudget[i] = importoBudget;

            break;
        }
    }

    // Inserimento di un nuovo budget
    if (budgetEsistente == false)
    {
        if (numeroBudget < 100)
        {
            mesiBudget[numeroBudget] = mese;
            categorieBudget[numeroBudget] = nomeCategoria;
            importiBudget[numeroBudget] = importoBudget;

            numeroBudget++;
        }
        else
        {
            cout << "\nErrore: numero massimo di budget raggiunto." << endl;
            return;
        }
    }

    cout << "\nBudget mensile salvato correttamente." << endl;
}

// MODULO 4 - Visualizzazione report
void visualizzaReport()
{
    int sceltaReport = 0;

    do
    {
        cout << "\n========================================" << endl;
        cout << "             MENU REPORT" << endl;
        cout << "========================================" << endl;
        cout << "1. Totale spese per categoria" << endl;
        cout << "2. Spese mensili vs budget" << endl;
        cout << "3. Elenco completo delle spese" << endl;
        cout << "4. Ritorna al menu principale" << endl;
        cout << "========================================" << endl;

        cout << "Inserisci la tua scelta: ";

        // Controllo dell'input
        if (!(cin >> sceltaReport))
        {
            cout << "\nErrore: inserire un numero valido." << endl;

            cin.clear();
            cin.ignore(1000, '\n');

            continue;
        }

        // Gestione delle scelte del sottomenu
        switch (sceltaReport)
        {
            case 1:
            {
                cout << "\n========================================" << endl;
                cout << "       TOTALE SPESE PER CATEGORIA" << endl;
                cout << "========================================" << endl;

                cout << "Categoria\tTotale Speso" << endl;

                // Scorrimento delle categorie
                for (int i = 0; i < numeroCategorie; i++)
                {
                    double totale = 0;

                    // Scorrimento delle spese
                    for (int j = 0; j < numeroSpese; j++)
                    {
                        if (categorieSpese[j] == categorie[i])
                        {
                            totale = totale + importiSpese[j];
                        }
                    }

                    cout << categorie[i] << "\t\t"
                        << totale << endl;
                }

                break;
            }

            case 2:
            {
                cout << "\n========================================" << endl;
                cout << "         SPESE MENSILI VS BUDGET" << endl;
                cout << "========================================" << endl;

                // Scorrimento dei budget
                for (int i = 0; i < numeroBudget; i++)
                {
                    double totaleSpeso = 0;

                    // Scorrimento delle spese
                    for (int j = 0; j < numeroSpese; j++)
                    {
                        string meseSpesa = dateSpese[j].substr(0, 7);

                        if (meseSpesa == mesiBudget[i] &&
                            categorieSpese[j] == categorieBudget[i])
                        {
                            totaleSpeso = totaleSpeso + importiSpese[j];
                        }
                    }

                    // Visualizzazione dei dati
                    cout << "\nMese: " << mesiBudget[i] << endl;
                    cout << "Categoria: " << categorieBudget[i] << endl;
                    cout << "Budget: " << importiBudget[i] << " euro" << endl;
                    cout << "Speso: " << totaleSpeso << " euro" << endl;

                    // Confronto tra spesa e budget
                    if (totaleSpeso > importiBudget[i])
                    {
                        cout << "Stato: SUPERAMENTO BUDGET" << endl;
                    }
                    else
                    {
                        cout << "Stato: BUDGET RISPETTATO" << endl;
                    }

                }

                break;
            }

            
            case 3:
            {
                cout << "\n========================================" << endl;
                cout << "       ELENCO COMPLETO DELLE SPESE" << endl;
                cout << "========================================" << endl;

                // Controllo se esistono spese registrate
                if (numeroSpese == 0)
                {
                    cout << "Non sono presenti spese registrate." << endl;
                    break;
                }

                // Ordinamento delle spese per data (Bubble Sort)
                for (int i = 0; i < numeroSpese - 1; i++)
                {
                    for (int j = 0; j < numeroSpese - i - 1; j++)
                    {
                        if (dateSpese[j] > dateSpese[j + 1])
                        {
                            // Scambio delle date
                            string tempData = dateSpese[j];
                            dateSpese[j] = dateSpese[j + 1];
                            dateSpese[j + 1] = tempData;

                            // Scambio degli importi
                            double tempImporto = importiSpese[j];
                            importiSpese[j] = importiSpese[j + 1];
                            importiSpese[j + 1] = tempImporto;

                            // Scambio delle categorie
                            string tempCategoria = categorieSpese[j];
                            categorieSpese[j] = categorieSpese[j + 1];
                            categorieSpese[j + 1] = tempCategoria;

                            // Scambio delle descrizioni
                            string tempDescrizione = descrizioniSpese[j];
                            descrizioniSpese[j] = descrizioniSpese[j + 1];
                            descrizioniSpese[j + 1] = tempDescrizione;
                        }
                    }
                }

                // Visualizzazione delle spese
                cout << "\n";
                cout << left << setw(12) << "Data"
                    << setw(20) << "Categoria"
                    << setw(12) << "Importo"
                    << "Descrizione" << endl;

                cout << "----------------------------------------------------------" << endl;

                cout << fixed << setprecision(2);

                for (int i = 0; i < numeroSpese; i++)
                {
                    cout << left << setw(12) << dateSpese[i]
                        << setw(20) << categorieSpese[i]
                        << setw(12) << importiSpese[i]
                        << descrizioniSpese[i] << endl;
                }

                break;
            }


            case 4:
                cout << "\nRitorno al menu principale..." << endl;
                break;

            default:
                cout << "\nScelta non valida. Riprovare." << endl;
                break;
        }

    } while (sceltaReport != 4);
}
