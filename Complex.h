#pragma once
#include <string>

class Complex {
private:
    double x; 
    double y; 

public:

    double getX() const { return x; }
    double getY() const { return y; }

    bool setX(double value);
    bool setY(double value);


    bool Init(double x_val, double y_val); 
    void Read();                           // Введення з клавіатури
    void Display() const;                  // Виведення на екран
    std::string toString() const;          // Перетворення в рядок

    Complex add(Complex r) const; 
    Complex mul(Complex r) const; // Множення
    bool equ(Complex r) const;  
};