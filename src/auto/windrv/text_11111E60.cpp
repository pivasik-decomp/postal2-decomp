#include "common.h"

struct C {
    void D_111010A5();
};

#pragma optimize("y", off)
void func_11111E60(void *p) {
    if (p) ((C*)p)->D_111010A5();
}
#pragma optimize("", on)
