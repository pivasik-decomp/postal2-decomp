/* 1 function from 0x1023D7B0 to 0x1023D7C2, found by Ghidra. */
#include "common.h"

class C_1023D7B0 {
public:
    char *Data;
    char *func_1023D7B0(int idx);
};

char *C_1023D7B0::func_1023D7B0(int idx) {
    return Data + idx * 0x14;
}
