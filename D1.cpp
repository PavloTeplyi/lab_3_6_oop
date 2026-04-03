#include "D1.h"

D1::D1(int b_val, int d1_val) : B(b_val), d1(d1_val) {
    cout << "Конструктор D1\n";
}

D1::~D1() {
    cout << "Деструктор D1\n";
}

void D1::show() {
    cout << "Клас D1 | поле d1 = " << d1 << endl;
    B::show(); 
}