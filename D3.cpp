#include "D3.h"

D3::D3(int b_val, int d1_val, int d3_val) : D1(b_val, d1_val), d3(d3_val) {
    cout << "Конструктор D3\n";
}

D3::~D3() {
    cout << "Деструктор D3\n";
}

void D3::show() {
    cout << "Клас D3 | поле d3 = " << d3 << endl;
    D1::show();
}