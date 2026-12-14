#include <iostream>
#include <fstream>
#include "Matrica.hpp"
#include "Tacka.hpp"

int main () {
    using namespace std;
    /*
 int n, m;

 std::cin >> m >> n;

 Matrica A(m, n, "A");

 A.unesiMat();



std::cout << "\nSuma 1. kolone" << A.sumaKolone(1);
std::cout << "\nSuma 3. kolone" << A.sumaKolone(3);

std::cout << "\nSuma 2. reda" << A.sumaReda(2);
std::cout << "\nSuma 3. reda" << A.sumaReda(3) << endl;

A.prikaz();
*/

    int m, n;
    int k, l, p, q;

    std::cout << "Unesite dimenzije matrice (m n): ";
    std::cin >> m >> n;

    Matrica A(m, n, "Matrica A");

    // Ucitavanje matrice iz datoteke
    ifstream fajl("Podaci.txt");

    if (!fajl) {
        cout << "Greska pri otvaranju datoteke!";
        return 1;
    }

    fajl >> A;
    fajl.close();

    cout << "\nUcitana matrica:\n";
    cout << A;

    cout << "\nUnesite indekse kolona k i l: ";
    cin >> k >> l;

    cout << "\nSuma kolone " << k << ": "
         << A.sumaKolone(k) << endl;

    cout << "Suma kolone " << l << ": "
         << A.sumaKolone(l) << endl;

    cout << "\nUnesite indekse vrsta p i q: ";
    cin >> p >> q;

    Tacka sumaP = A.sumaVrste(p);
    Tacka sumaQ = A.sumaVrste(q);

    cout << "\nSuma vrste " << p << ": ";
    sumaP.prikaz();

    cout << "\nSuma vrste " << q << ": ";
    sumaQ.prikaz();

    // Povećavanje svih koordinata za 1
    A.povecaj();

    cout << "\n\nMatrica nakon povecavanja:\n";
    cout << A;

    // Normalizacija koordinata
    A.normalizuj(
        0, 100,
        0, 100,
        0, 100
    );

    cout << "\nMatrica nakon normalizacije:\n";
    cout << A;

    // Vraćanje tačke na zadatoj poziciji
    int red, kolona;

    cout << "\nUnesite red i kolonu tacke: ";
    cin >> red >> kolona;

    Tacka t = A.vratiT(red - 1, kolona - 1);

    cout << "Tacka na zadatoj poziciji: ";
    t.prikaz();

    // Sabiranje i oduzimanje tačaka
    Tacka t1(1, 2, 3);
    Tacka t2(4, 5, 6);

    Tacka zbir = Tacka::saberi(t1, t2);
    Tacka razlika = Tacka::oduzmi(t1, t2);

    cout << "\n\nZbir tacaka: ";
    zbir.prikaz();

    cout << "\nRazlika tacaka: ";
    razlika.prikaz();

    // Demonstracija operatora =
    Matrica B(1, 1, "Matrica B");
    B = A;

    cout << "\n\nMatrica B nakon dodele A:\n";
    cout << B;

    return 0;



}