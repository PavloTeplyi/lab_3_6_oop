#pragma once
#include "D1.h"

class D3 : protected D1 {
private:
    int d3;
public:
    D3(int b_val, int d1_val, int d3_val);
    ~D3();
    void show();
};