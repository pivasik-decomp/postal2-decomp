#include "common.h"

extern void (*D_10383FE0[])();
extern void (*D_10383FE0[])();
void func_10376786() {
    for (void (**p)() = D_10383FE0; p < D_10383FE0; ++p) {
        if (*p) (*p)();
    }
}
