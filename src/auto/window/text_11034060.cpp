#include "common.h"

extern float D_11056320;
struct C {
    char pad[0x48];
    float f;
    char pad2[8];
    int i;
    int func_11034060();
};
int C::func_11034060() {
    return (int)((f / D_11056320) * (float)*(int*)((char*)this + 0x50));
}
