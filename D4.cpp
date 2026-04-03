#include "D4.h"

D4::D4(int b_val_d1, int d1_val, int b_val_direct, int b_val_d2, int d2_val, int d4_val)
    : D1(b_val_d1, d1_val), B(b_val_direct), D2(b_val_d2, d2_val), d4(d4_val) {
    cout << "Конструктор D4\n";
}

D4::~D4() {
    cout << "Деструктор D4\n";
}

void D4::show() {
    cout << "Клас D4 | поле d4 = " << d4 << endl;

    D1::show();
    D2::show();
    
}