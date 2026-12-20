#include "common.h"

struct C {
    int pad0;
    int *field4;
    int field8;
    int func_11024420();
};
int C::func_11024420() {
    return field8 < field4[1];
}
