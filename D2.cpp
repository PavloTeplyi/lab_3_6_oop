#include "D2.h"

D2::D2(int b_val, int d2_val) : B(b_val), d2(d2_val) {
    cout << "Конструктор D2\n";
}

D2::~D2() {
    cout << "Деструктор D2\n";
}

void D2::show() {
    cout << "Клас D2 | поле d2 = " << d2 << endl;
    B::show();
}