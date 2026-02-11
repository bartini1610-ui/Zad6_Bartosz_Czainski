// Zad6_Bartosz_Czainski.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>

using namespace std;

const int sizeK = 18;
char tablica[sizeK][sizeK];
char tablica2[sizeK][sizeK];
char tablica3[sizeK][sizeK];
char komorka = '*';
char empty1 = ' ';
int neighbours = 0;
int x;
int y;
char isNext = 'T';
int howManyTimes;


void Initialization();
void Input();
void Update();
void Render();
void Shutdown();

int main()
{
    Initialization();
    Input();
    Render();
    for (int i = 0; i < howManyTimes; i++) {
        Update();
        Render();
    }
    
    Shutdown();
}

void Initialization() {
    for (int i = 0; i < sizeK; i++) {
        for (int j = 0; j < sizeK; j++) {
            tablica[i][j] = empty1;
        }
    }
}
void Input() {

    do {
        do {
            cout << "Podaj wiersz: ";
            cin >> x;
            cout << "Podaj kolumne: ";
            cin >> y;
        } while ((x > sizeK - 2 || x < 1) || (y > sizeK - 2 || y < 1));
        tablica[x][y] = komorka;
        cout << "Czy nastepna komorka?(T/N): ";
        cin >> isNext;
    } while (isNext == 'T');
    cout << "Ile razy?: ";
    cin >> howManyTimes;

}
void Update() {
    for (int i = 0; i < sizeK; i++) {
        for (int j = 0; j < sizeK; j++) {
            tablica2[i][j] = empty1;
        }
    }
    for (int i = 0; i < sizeK; i++) {
        for (int j = 0; j < sizeK; j++) {
            tablica3[i][j] = empty1;
        }
    }
    for (int i = 1; i < sizeK - 1; i++) {
        for (int j = 1; j < sizeK - 1; j++) {
            for (int k = j - 1; k < j + 2; k++) {
                if (tablica[i - 1][k] == komorka) {
                    neighbours++;
                }
            }
            if (tablica[i][j-1] == komorka) {
                neighbours++;
            }
            if (tablica[i][j+1] == komorka) {
                neighbours++;
            }
            for (int k = j - 1; k < j + 2; k++) {
                if (tablica[i + 1][k] == komorka) {
                    neighbours++;
                }
            }
            if (neighbours == 3 && tablica[i][j] == empty1) {
                tablica2[i][j] = komorka;
            }
            neighbours = 0;
        }
    }
    
    for (int i = 1; i < sizeK - 1; i++) {
        for (int j = 1; j < sizeK - 1; j++) {
            for (int k = j - 1; k < j + 2; k++) {
                if (tablica[i - 1][k] == komorka) {
                    neighbours++;
                }
            }
            if (tablica[i][j - 1] == komorka) {
                neighbours++;
            }
            if (tablica[i][j + 1] == komorka) {
                neighbours++;
            }
            for (int k = j - 1; k < j + 2; k++) {
                if (tablica[i + 1][k] == komorka) {
                    neighbours++;
                }
            }
            if ((neighbours > 1 && neighbours < 4) && tablica[i][j] == komorka) {
                tablica3[i][j] = komorka;
            }
            neighbours = 0;
        }
    }
    
    for (int i = 1; i < sizeK - 1; i++) {
        for (int j = 1; j < sizeK - 1; j++) {
            if (tablica2[i][j] == komorka || tablica3[i][j] == komorka) {
                tablica[i][j] = komorka;
            }
            else {
                tablica[i][j] = empty1;
            }
        }
    }

}
void Render() {
    for (int i = 1; i < sizeK - 1; i++) {
        for (int j = 1; j < sizeK - 1; j++) {
            cout << tablica[i][j];
        }
        cout << endl;
    }
    cout << endl;
    cout << "-----------------------------------------" << endl;
}
void Shutdown() {

}

// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
