#include <iostream>
#include "Matrica.hpp"
#include "Tacka.hpp"
#include <cstring>




Matrica::Matrica(){
    m = 20;
    n = 20;
    mat = new Tacka*[m];
    for( int i = 0; i < m; i++)
      mat[i] = new Tacka [n];
    naziv = new char[8];
    strcpy(naziv, "Matrica");

}

Matrica::Matrica(int m, int n, const char* naziv){
    this->m = m;
    this->n = n;

    mat = new Tacka*[m];
    for(int i = 0; i < m; i++) {
        mat[i] = new Tacka[n]();
    }

   this->naziv= new char[strlen(naziv) + 1];
   strcpy(this->naziv, naziv);


}

Matrica::~Matrica() {
     for(int i = 0; i < m; i++) 
      delete[] mat[i];

    delete[] mat;
    delete[] naziv;
}

// ----   ------------




double Matrica::sumaKolone(int kol){
    double suma = 0;

    for( int i = 0; i < m; i++) 
        suma += mat[i][kol-1];

    return suma;
    
}

void Matrica::unesiMat() {
    
    for(int i = 0; i < m; i++)
     for(int j = 0; j < n; j++)
        std::cin >> mat[i][j];  
}

void  Matrica::prikaz() {
    for(int i = 0; i < m; i++) {
       for(int j = 0; j < n; j++)
       std:: cout << mat[i][j] << " "; 
    std::cout << '\n';
    }


}

 Matrica* Matrica::proiz(Matrica& A, Matrica& B) {
    if(A.n != B.m) { // mat Amxn i B mxn
        std::cout << "Matrice nisu kompatibline za mnozenje";
        return nullptr;
    }

    Matrica* C = new Matrica(A.m, B.n, "Proizvod");

    for(int i = 0; i < A.m; i++) {
        for(int j = 0; j < B.n; j++) {
            C->mat[i][j] =   0;
        
            for(int l = 0; l < A.n; l++) {
                C->mat[i][j] += A.mat[i][l] * B.mat[l][j];
            }
        }
    }

 return C;
}


Matrica* Matrica::kronker(Matrica& A, Matrica& B) {
    Matrica* C= new Matrica(A.m * B.m, A.n * B.n, "KronekerovProiz" );

    for(int i = 0; i  < A.m; i++) {
        for(int j = 0; j < A.n; j++) {
            for(int k = 0; k < B.m; k++) {
                for (int l = 0; l < B.n; l++) {
                    C->mat[i * B.m + k][j * B.n + l] = A.mat[i][j] * B.mat[k][l];
                }
            }
        }
    }
    return C;

}


// -------------- druga lab -------------
Tacka Matrica::sumaVrste(int vrsta) {
    Tacka suma;

    for (int j = 0; j < n; j++)
        suma = Tacka::saberi(suma, mat[vrsta - 1][j]);

    return suma;
}

void Matrica::povecaj() {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            Tacka& t = mat[i][j];

            mat[i][j] = Tacka(
                t.getX() + 1,
                t.getY() + 1,
                t.getZ() + 1
            );
        }
    }
}

void Matrica::normalizuj(
    double minX, double maxX,
    double minY, double maxY,
    double minZ, double maxZ
) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            Tacka& t = mat[i][j];

            double x = t.getX();
            double y = t.getY();
            double z = t.getZ();

            if (x < minX) x = minX;
            else if (x > maxX) x = maxX;

            if (y < minY) y = minY;
            else if (y > maxY) y = maxY;

            if (z < minZ) z = minZ;
            else if (z > maxZ) z = maxZ;

            mat[i][j] = Tacka(x, y, z);
        }
    }
}
Tacka Matrica::vratiT(const int m, const int n) {
    return mat[m][n];
}


Matrica& Matrica::operator=(const Matrica& druga) {

    if (this == &druga)
        return *this;

    for (int i = 0; i < m; i++)
        delete[] mat[i];

    delete[] mat;
    delete[] naziv;

    m = druga.m;
    n = druga.n;

    mat = new Tacka*[m];

    for (int i = 0; i < m; i++) {
        mat[i] = new Tacka[n];

        for (int j = 0; j < n; j++)
            mat[i][j] = druga.mat[i][j];
    }

    naziv = new char[strlen(druga.naziv) + 1];
    strcpy(naziv, druga.naziv);

    return *this;
}

std::istream& operator>>(std::istream& in, Matrica& M) {
    for (int i = 0; i < M.m; i++) {
        for (int j = 0; j < M.n; j++) {
            double x, y, z;

            in >> x >> y >> z;

            if (in)
                M.mat[i][j] = Tacka(x, y, z);
        }
    }

    return in;
}


std::ostream& operator<<(std::ostream& out, const Matrica& M) {
    for (int i = 0; i < M.m; i++) {
        for (int j = 0; j < M.n; j++) {
            out << "("
                << M.mat[i][j].getX() << ", "
                << M.mat[i][j].getY() << ", "
                << M.mat[i][j].getZ() << ") ";
        }

        out << '\n';
    }

    return out;
}




