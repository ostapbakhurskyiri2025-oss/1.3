#include <iostream>
#include <Windows.h>
#include "Complex.h"

using namespace std;

int main() {


    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    cout << "--- 1. Створення об'єкта c1 ---" << endl;
    Complex c1;
    c1.Init(3.0, 4.0); 
    cout << "c1 = ";
    c1.Display();

    cout << "\n--- 2. Створення об'єкта c2 (ручне введення) ---" << endl;
    Complex c2;
    c2.Read();
    cout << "c2 = " << c2.toString() << endl;

    cout << "\n--- 3. Арифметичні операції ---" << endl;
    Complex sum = c1.add(c2);
    cout << "Додавання (c1 + c2) = " << sum.toString() << endl;

    Complex product = c1.mul(c2);
    cout << "Множення (c1 * c2)  = " << product.toString() << endl;


    cout << "\n--- 4. Порівняння об'єктів ---" << endl;
    if (c1.equ(c2)) {
        cout << "c1 та c2 рівні!" << endl;
    }
    else {
        cout << "c1 та c2 не рівні!" << endl;
    }


    cout << "\n--- 5. Робота з масивом об'єктів ---" << endl;
    Complex arr[3]; 
    arr[0].Init(1, 1);
    arr[1].Init(0, -5);
    arr[2].Init(-2.5, 3.5);

    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i].toString() << endl;
    }

  
    cout << "\n--- 6. Динамічний об'єкт ---" << endl;
    Complex* dynObj = new Complex(); 
    dynObj->Init(7, -8);
    cout << "Динамічний об'єкт: " << dynObj->toString() << endl;
    delete dynObj; 

    return 0;
}