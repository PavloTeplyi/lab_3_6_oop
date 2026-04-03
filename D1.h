#pragma once
#include "B.h"

class D1 : private B {
private:
    int d1;
public:
    D1(int b_val, int d1_val);
    ~D1();
    void show();
};