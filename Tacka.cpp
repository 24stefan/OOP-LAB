#include <iostream>
#include "Tacka.hpp"

Tacka::Tacka() {
    x = 0.00;
    y = 0.00;
    z = 0.00;
}

Tacka::Tacka(double x, double y, double z) {
    this->x=x;
    this->y=y;
    this->z=z;
}

void Tacka::unos(){
    std::cin >> x >> y >> z;
}

void Tacka::prikaz() {
    std::cout << x << y << z;
}

Tacka Tacka::saberi(Tacka& t1, Tacka& t2){
    Tacka t;
         t.x = t1.x + t2.x;
         t.y= t1.y + t2.y;
         t.z = t1.z + t2.z;
   return t;
}

Tacka Tacka::oduzmi(const Tacka& t1, const Tacka& t2){
    Tacka t;
         t.x = t1.x - t2.x;
         t.y= t1.y - t2.y;
         t.z = t1.z - t2.z;
    return t;
}
