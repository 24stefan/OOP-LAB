#ifndef MATRICA_H
#define MATRICA_H

#include <iostream>
#include "Tacka.hpp"
class Matrica {
private:
    Tacka** mat;
    int n, m;
    char* naziv;
public:
    Matrica();
    Matrica(int m, int n, const char* naziv); 
    ~Matrica();

    inline int getM() {
        return m;
    }
    inline int getN() {
        return n; 
     }
    void povecaj();
    Tacka sumaVrste(int vrsta);
    void normalizuj(
    double minX, double maxX,
    double minY, double maxY,
    double minZ, double maxZ);
    double sumaKolone(int kol);
    void unesiMat();
    
    Tacka vratiT(const int m, const int n);

    static Matrica* kronker(Matrica& A, Matrica& B);
    static Matrica* proiz(Matrica& A, Matrica& B);

    void prikaz();

    Matrica& operator=(const Matrica& druga);
    friend std::istream& operator>>(std::istream& in, Matrica& M);
    friend std::ostream& operator<<(std::ostream& out, const Matrica& M);

};

#endif 