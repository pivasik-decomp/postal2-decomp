#include "common.h"

struct C {
    int pad0;
    int *field4;
    int field8;
    int func_110127F0();
};
int C::func_110127F0() {
    return field8 < field4[1];
}
