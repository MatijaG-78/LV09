#include <iostream>
#include <stdio.h>
using namespace std;

void tablica();
void dijamant();
void pitagorinetrojke();
void likovi();

int main() {
    //tablica();
   // dijamant();
    //pitagorinetrojke();
    likovi();
    return 0;
}

void tablica() {

    cout << "TABLICA MNOZENJA DO 20" << endl;
    cout << "=======================" << endl << endl;

    cout << "     |";
    for (int i = 1; i <= 20; i++) {

        if (i < 10)      cout << "   " << i;
        else if (i < 100) cout << "  " << i;
        else             cout << " " << i;
    }
    cout << endl;

    cout << "-----+";
    for (int i = 1; i <= 20; i++) {
        cout << "----";
    }
    cout << endl;

    for (int i = 1; i <= 20; i++) {

        if (i < 10)      cout << "   " << i << " |";
        else if (i < 100) cout << "  " << i << " |";
        else             cout << " " << i << " |";

        for (int j = 1; j <= 20; j++) {
            int p = i * j;

            if (p < 10)      cout << "   " << p;
            else if (p < 100) cout << "  " << p;
            else             cout << " " << p;
        }

        cout << endl;
    }
}

void dijamant() {
    int velicina;
    char znak = char(219);
    cout << "Unesi velicinu dijamanta (<=21): ";
    cin >> velicina;

    if (velicina < 1 || velicina > 21) {
        cout << "Neispravna velicina!\n";
    }

    int sredina = velicina / 2;

    for (int i = 0; i <= sredina; i++) {

        for (int j = 0; j < sredina - i; j++)
            cout << ' ';


        system("color B");
        for (int j = 0; j < 2 * i + 1; j++)
            cout << char(219);

        cout << '\n';


    }

    for (int i = sredina - 1; i >= 0; i--) {

        for (int j = 0; j < sredina - i; j++)
            cout << ' ';

        for (int j = 0; j < 2 * i + 1; j++)
            cout << char(219);

        cout << '\n';
    }

}

void pitagorinetrojke() {
    int a, b, c;
    cin >> a >> b >> c;

    if (a * a + b * b == c * c || b * b + c * c == a * a || a * a + c * c == b * b) {
        cout << "Pitagorina trojka";
    }
    else
        cout << "Nije pitagorina trojka";

}

void likovi() {
    int n;
    char orijentacija, pozicija;
    char znak = char(219);

    cout << "Unesi velicinu: ";
    cin >> n;
    cout << "Unesi orijentaciju (G - gore, D - dole): ";
    cin >> orijentacija;
    cout << "Unesi poziciju (L - lijevo, D - desno): ";
    cin >> pozicija;

    system("color B");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            if (orijentacija == 'G' && pozicija == 'L') {
                if (j <= i)
                    cout << char(219);
                else
                    cout << " ";
            }
            else if (orijentacija == 'G' && pozicija == 'D') {
                if (j > n - i)
                    cout << char(219);
                else
                    cout << " ";
            }
            else if (orijentacija == 'D' && pozicija == 'L') {
                if (j <= n - i + 1)
                    cout << char(219);
                else
                    cout << " ";
            }
            else if (orijentacija == 'D' && pozicija == 'D') {
                if (j > i - 1)
                    cout << char(219);
                else
                    cout << " ";
            }
    }
    cout << endl;
}

