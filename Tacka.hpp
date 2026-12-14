#ifndef TACKA_HPP
#define TACKA_HPP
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
    
    inline double getX() {
        return x;
    }

    inline double getY() {
        return y;
    }

    inline double getZ() {
        return z;
    }


    
};

#endif