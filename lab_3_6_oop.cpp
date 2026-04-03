#include <iostream>
#include <windows.h>
#include "B.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== Ініціалізація об'єктів (виклик конструкторів) ===\n";
    B objB(10);
    cout << "----------------\n";
    D1 objD1(20, 21);
    cout << "----------------\n";
    D2 objD2(30, 31);
    cout << "----------------\n";
    D3 objD3(40, 41, 42);
    cout << "----------------\n";
    // D4 потребує параметрів для: D1(B, D1), прямого B, D2(B, D2) та свого поля D4
    D4 objD4(50, 51, 52, 53, 54, 55);

    cout << "\n=== Розмір створених об'єктів ===\n";
    cout << "sizeof(objB)  = " << sizeof(objB) << " байт\n";
    cout << "sizeof(objD1) = " << sizeof(objD1) << " байт\n";
    cout << "sizeof(objD2) = " << sizeof(objD2) << " байт\n";
    cout << "sizeof(objD3) = " << sizeof(objD3) << " байт\n";
    cout << "sizeof(objD4) = " << sizeof(objD4) << " байт\n";

    cout << "\n=== Виклик методу show() ===\n";
    cout << "--- Об'єкт B ---\n";
    objB.show();

    cout << "\n--- Об'єкт D1 ---\n";
    objD1.show();

    cout << "\n--- Об'єкт D2 ---\n";
    objD2.show();

    cout << "\n--- Об'єкт D3 ---\n";
    objD3.show();

    cout << "\n--- Об'єкт D4 ---\n";
    objD4.show();

    cout << "\n=== Знищення об'єктів (виклик деструкторів) ===\n";
    return 0;
}