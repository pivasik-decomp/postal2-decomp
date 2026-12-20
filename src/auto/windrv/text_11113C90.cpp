#include "common.h"

struct C {
    void D_11101154();
};

#pragma optimize("y", off)
void func_11113C90(void *p) {
    if (p) ((C*)p)->D_11101154();
}
#pragma optimize("", on)
