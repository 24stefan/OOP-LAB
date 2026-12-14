#ifndef TACKA_HPP
#define TACKA_HPP

#include <iostream>

class Tacka{

    private: 
     double x, y, z;

    public:
    Tacka();
    Tacka(double x, double y, double z);
   
    ~Tacka();
    
    void unos();
    void prikaz();
    
   static Tacka saberi(Tacka& t1, Tacka& t2);
    static Tacka oduzmi(Tacka& t1, Tacka& t2);

    Tacka& operator+=(const Tacka& druga);
    Tacka operator*(const Tacka& druga) const;
    operator double() const;

    friend std::istream& operator>>(std::istream& in, Tacka& tacka);
    friend std::ostream& operator<<(std::ostream& out, const Tacka& tacka);
    
    inline double getX() const {
        return x;
    }

    inline double getY() const {
        return y;
    }

    inline double getZ() const {
        return z;
    }


    
};

#endif