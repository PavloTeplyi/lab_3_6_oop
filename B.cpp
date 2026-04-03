#include "B.h"

B::B(int b_val) : b(b_val) {
    cout << "Конструктор B\n";
}

B::~B() {
    cout << "Деструктор B\n";
}

void B::show() {
    cout << "Клас B | поле b = " << b << endl;
}