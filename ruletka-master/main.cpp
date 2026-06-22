#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <thread>
#include <chrono>

using namespace std;
string pobierzKolor(int numer) {
    if (numer == 0) return "Zielony";
    if (numer % 2 == 0) return "Czarny";
    return "Czerwony";
}

void pokazMenu() {
    cout << "\n=================================" << endl;
    cout << "        RULETKA      " << endl;
    cout << "=================================" << endl;
    cout << "1. Obstaw konkretny numer (0 - 36)" << endl;
    cout << "2. Obstaw kolor (Czerwony / Czarny)" << endl;
    cout << "3. Sprawdz stan konta" << endl;
    cout << "4. Koniec" << endl;
    cout << "Wybierz opcje (1-4): ";
}

void animacjaKrecenia() {
    cout << "\n\t=== TRWA LOSOWANIE ===\n" << endl;

    for (int i = 0; i < 20; ++i) {
        int tymczasowaLiczba = rand() % 37;
        string kolor = pobierzKolor(tymczasowaLiczba);
        cout << "\r\t\t[ " << tymczasowaLiczba << " " << kolor << " ]   " << flush;

        int opoznienie = 50 + (i * i * 0.8);
        this_thread::sleep_for(chrono::milliseconds(opoznienie));
    }
    cout << "\n\n\t=== KONIEC LOSOWANIA ===\n" << endl;
}

int main() {
    srand(time(0));

    int żetony = 1000;
    int wybor;

    while (true) {
        pokazMenu();
        cin >> wybor;

        if (wybor == 4) {
            cout << "\nDzieki za gre! Twoj koncowy stan konta: " << żetony << " zetonow!" << endl;
            break;
        }

        switch (wybor) {
            case 1: {
                int obstawionyNumer, stawka;
                cout << "\nTwoj stan konta: " << żetony << " zetonow." << endl;
                cout << "Podaj numer (0-36): ";
                cin >> obstawionyNumer;

                if (obstawionyNumer < 0 || obstawionyNumer > 36) {
                    cout << "Niepoprawny numer!" << endl;
                    break;
                }

                cout << "Ile chcesz postawic? ";
                cin >> stawka;

                if (stawka <= 0 || stawka > żetony) {
                    cout << "Blędna kwota!" << endl;
                    break;
                }

                żetony -= stawka;
                animacjaKrecenia();

                int wylosowanyNumer = rand() % 37;
                string kolor = pobierzKolor(wylosowanyNumer);

                cout << "=================================" << endl;
                cout << "OSTATECZNY WYNIK: " << wylosowanyNumer << " (" << kolor << ")" << endl;
                cout << "=================================" << endl;

                if (wylosowanyNumer == obstawionyNumer) {
                    int wygrana = stawka * 35;
                    żetony += wygrana;
                    cout << "GRATULACJE! Trafiles idealnie! Wygrywasz " << wygrana << " zetonow!" << endl;
                } else {
                    cout << "Niestety, przegrywasz." << endl;
                }
                break;
            }
            case 2: {
                int wyborKoloru, stawka;
                cout << "\nTwoj stan konta: " << żetony << " zetonow." << endl;
                cout << "Wybierz kolor:\n1. Czarny\n2. Czerwony\nWybór: ";
                cin >> wyborKoloru;

                if (wyborKoloru != 1 && wyborKoloru != 2) {
                    cout << "Niepoprawny wybor!" << endl;
                    break;
                }

                string obstawionyKolor = (wyborKoloru == 1) ? "Czarny" : "Czerwony";

                cout << "Ile chcesz postawic? ";
                cin >> stawka;

                if (stawka <= 0 || stawka > żetony) {
                    cout << "Nie masz tylu zetonow!" << endl;
                    break;
                }
                żetony -= stawka;
                animacjaKrecenia();

                int wylosowanyNumer = rand() % 37;
                string kolor = pobierzKolor(wylosowanyNumer);

                cout << "=================================" << endl;
                cout << "OSTATECZNY WYNIK: " << wylosowanyNumer << " (" << kolor << ")" << endl;
                cout << "=================================" << endl;

                if (kolor == obstawionyKolor) {
                    int wygrana = stawka * 2;
                    żetony += wygrana;
                    cout << "BRAWO! Wygrywasz " << wygrana << " zetonow!" << endl;
                } else {
                    cout << "Niestety, przegrywasz." << endl;
                }
                break;
            }
            case 3:
                cout << "\n=== STAN KONTA ===" << endl;
                cout << "Posiadasz obecnie: " << żetony << " zetonow." << endl;
                break;

            default:
                cout << "\nNiepoprawna opcja! Sprobuj ponownie." << endl;
                break;
        }

        if (żetony <= 0) {
            cout << "\nOj jutro nie bedzie obiadu! Koniec gry!" << endl;
            break;
        }
    }

    return 0;
}