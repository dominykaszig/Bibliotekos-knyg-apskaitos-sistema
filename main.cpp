#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

struct Knyga
{
    int id;
    string pavadinimas;
    string autorius;
    int metai;
    int kiekis;
};

void nuskaitytiIsFailo(vector<Knyga>& knygos)
{
    ifstream failas("knygos.txt");

    if (!failas)
    {
        cout << "Nepavyko atidaryti failo!" << endl;
        return;
    }

    string eilute;

    while (getline(failas, eilute))
    {
        stringstream ss(eilute);
        string laukas;

        Knyga k;

        getline(ss, laukas, ';');
        k.id = stoi(laukas);

        getline(ss, k.pavadinimas, ';');
        getline(ss, k.autorius, ';');

        getline(ss, laukas, ';');
        k.metai = stoi(laukas);

        getline(ss, laukas, ';');
        k.kiekis = stoi(laukas);

        knygos.push_back(k);
    }

    failas.close();
}

void issaugotiIFaila(vector<Knyga> knygos)
{
    ofstream failas("knygos.txt");

    for (int i = 0; i < knygos.size(); i++)
    {
        failas << knygos[i].id << ";"
               << knygos[i].pavadinimas << ";"
               << knygos[i].autorius << ";"
               << knygos[i].metai << ";"
               << knygos[i].kiekis << endl;
    }

    failas.close();

    cout << "Duomenys issaugoti." << endl;
}

void rodytiKnygas(vector<Knyga> knygos)
{
    if (knygos.size() == 0)
    {
        cout << "Knygu nera." << endl;
        return;
    }

    cout << "\n----- KNYGU SARASAS -----\n";

    for (int i = 0; i < knygos.size(); i++)
    {
        cout << "ID: " << knygos[i].id
             << " | Pavadinimas: " << knygos[i].pavadinimas
             << " | Autorius: " << knygos[i].autorius
             << " | Metai: " << knygos[i].metai
             << " | Kiekis: " << knygos[i].kiekis
             << endl;
    }
}

void pridetiKnyga(vector<Knyga>& knygos)
{
    Knyga nauja;

    cout << "Iveskite ID: ";
    cin >> nauja.id;
    cin.ignore();

    // Tikriname ar ID jau egzistuoja
    for (int i = 0; i < knygos.size(); i++)
    {
        if (knygos[i].id == nauja.id)
        {
            cout << "Klaida! Knyga su tokiu ID jau egzistuoja." << endl;
            return;
        }
    }

    cout << "Iveskite pavadinima: ";
    getline(cin, nauja.pavadinimas);

    cout << "Iveskite autoriu: ";
    getline(cin, nauja.autorius);

    cout << "Iveskite metus: ";
    cin >> nauja.metai;

    cout << "Iveskite kieki: ";
    cin >> nauja.kiekis;

    knygos.push_back(nauja);

    cout << "Knyga prideta." << endl;
}
}

void redaguotiKnyga(vector<Knyga>& knygos)
{
    int id;

    cout << "Iveskite redaguojamos knygos ID: ";
    cin >> id;
    cin.ignore();

    for (int i = 0; i < knygos.size(); i++)
    {
        if (knygos[i].id == id)
        {
            cout << "Naujas pavadinimas: ";
            getline(cin, knygos[i].pavadinimas);

            cout << "Naujas autorius: ";
            getline(cin, knygos[i].autorius);

            cout << "Nauji metai: ";
            cin >> knygos[i].metai;

            cout << "Naujas kiekis: ";
            cin >> knygos[i].kiekis;

            cout << "Knyga atnaujinta." << endl;
            return;
        }
    }

    cout << "Knyga nerasta." << endl;
}

void salintiKnyga(vector<Knyga>& knygos)
{
    int id;

    cout << "Iveskite salinamos knygos ID: ";
    cin >> id;

    for (int i = 0; i < knygos.size(); i++)
    {
        if (knygos[i].id == id)
        {
            knygos.erase(knygos.begin() + i);

            cout << "Knyga pasalinta." << endl;
            return;
        }
    }

    cout << "Knyga nerasta." << endl;
}

void ieskotiPagalAutoriu(vector<Knyga> knygos)
{
    string autorius;

    cin.ignore();

    cout << "Iveskite autoriu: ";
    getline(cin, autorius);

    bool rasta = false;

    for (int i = 0; i < knygos.size(); i++)
    {
        if (knygos[i].autorius == autorius)
        {
            cout << knygos[i].pavadinimas
                 << " (" << knygos[i].metai << ")" << endl;

            rasta = true;
        }
    }

    if (!rasta)
    {
        cout << "Knygu nerasta." << endl;
    }
}

void rikiuotiPagalMetus(vector<Knyga>& knygos)
{
    for (int i = 0; i < knygos.size() - 1; i++)
    {
        for (int j = 0; j < knygos.size() - i - 1; j++)
        {
            if (knygos[j].metai > knygos[j + 1].metai)
            {
                Knyga temp = knygos[j];
                knygos[j] = knygos[j + 1];
                knygos[j + 1] = temp;
            }
        }
    }

    cout << "Knygos surikiuotos pagal metus." << endl;
}

void bendrasKiekis(vector<Knyga> knygos)
{
    int suma = 0;

    for (int i = 0; i < knygos.size(); i++)
    {
        suma += knygos[i].kiekis;
    }

    cout << "Bendras knygu kiekis: "
         << suma << endl;
}

void populiariausiaKnyga(vector<Knyga> knygos)
{
    if (knygos.size() == 0)
    {
        cout << "Knygu nera." << endl;
        return;
    }

    int indeksas = 0;

    for (int i = 1; i < knygos.size(); i++)
    {
        if (knygos[i].kiekis > knygos[indeksas].kiekis)
        {
            indeksas = i;
        }
    }

    cout << "\nPopuliariausia knyga:" << endl;
    cout << knygos[indeksas].pavadinimas
         << " | Kiekis: "
         << knygos[indeksas].kiekis
         << endl;
}

int main()
{
    vector<Knyga> knygos;

    nuskaitytiIsFailo(knygos);

    int pasirinkimas;

    do
    {
        cout << "\n===== BIBLIOTEKOS SISTEMA =====" << endl;
        cout << "1. Rodyti visas knygas" << endl;
        cout << "2. Prideti knyga" << endl;
        cout << "3. Redaguoti knyga" << endl;
        cout << "4. Pasalinti knyga" << endl;
        cout << "5. Ieskoti pagal autoriu" << endl;
        cout << "6. Rikiuoti pagal metus" << endl;
        cout << "7. Bendras knygu kiekis" << endl;
        cout << "8. Populiariausia knyga" << endl;
        cout << "9. Issaugoti duomenis" << endl;
        cout << "0. Baigti darba" << endl;
        cout << "Pasirinkimas: ";

        cin >> pasirinkimas;

        switch (pasirinkimas)
        {
        case 1:
            rodytiKnygas(knygos);
            break;

        case 2:
            pridetiKnyga(knygos);
            break;

        case 3:
            redaguotiKnyga(knygos);
            break;

        case 4:
            salintiKnyga(knygos);
            break;

        case 5:
            ieskotiPagalAutoriu(knygos);
            break;

        case 6:
            rikiuotiPagalMetus(knygos);
            break;

        case 7:
            bendrasKiekis(knygos);
            break;

        case 8:
            populiariausiaKnyga(knygos);
            break;

        case 9:
            issaugotiIFaila(knygos);
            break;

        case 0:
            issaugotiIFaila(knygos);
            cout << "Programa baigta." << endl;
            break;

        default:
            cout << "Neteisingas pasirinkimas." << endl;
        }

    } while (pasirinkimas != 0);

    return 0;
}
