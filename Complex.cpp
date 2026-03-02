#include "Complex.h"
#include <iostream>
#include <sstream> 
#include <cmath>   

using namespace std;


bool Complex::setX(double value) {
    x = value;
    return true; 
}


bool Complex::setY(double value) {
    y = value;
    return true;
}


bool Complex::Init(double x_val, double y_val) {
    return setX(x_val) && setY(y_val);
}


void Complex::Read() {
    double x_val, y_val;
    cout << "Введіть дійсну частину (x): ";
    cin >> x_val;
    cout << "Введіть уявну частину (y): ";
    cin >> y_val;
    Init(x_val, y_val); 
}


string Complex::toString() const {
    stringstream sout;
    sout << "(" << x << (y >= 0 ? " + " : " - ") << fabs(y) << "i)";
    return sout.str();
}


void Complex::Display() const {
    cout << toString() << endl;
}


Complex Complex::add(Complex r) const {
    Complex t; 
    t.Init(this->x + r.x, this->y + r.y);
    return t;
}


Complex Complex::mul(Complex r) const {
    Complex t;
    t.Init(this->x * r.x - this->y * r.y, this->x * r.y + r.x * this->y);
    return t;
}

bool Complex::equ(Complex r) const {
    return (this->x == r.x) && (this->y == r.y);
}