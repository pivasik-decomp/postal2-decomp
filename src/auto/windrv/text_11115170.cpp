#include "common.h"

struct C {
    int *Data;
    int Num;
    int func_11115170(int *p);
};
int C::func_11115170(int *p) {
    for (int i = 0; i < Num; i++) {
        if (Data[i] == *p) return i;
    }
    return -1;
}
