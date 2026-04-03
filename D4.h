#pragma once
#include "D1.h"
#include "B.h"
#include "D2.h"

class D4 : public D1, protected B, protected D2 {
private:
    int d4;
public:
    D4(int b_val_d1, int d1_val, int b_val_direct, int b_val_d2, int d2_val, int d4_val);
    ~D4();
    void show();
};