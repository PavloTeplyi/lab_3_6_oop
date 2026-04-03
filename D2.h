#pragma once
#include "B.h"

class D2 : public B {
private:
    int d2;
public:
    D2(int b_val, int d2_val);
    ~D2();
    void show();
};