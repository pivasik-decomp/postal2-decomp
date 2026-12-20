#include "common.h"

struct C {
    int pad0;
    int *field4;
    int field8;
    int func_10712610();
};
int C::func_10712610() {
    return field8 < field4[1];
}
