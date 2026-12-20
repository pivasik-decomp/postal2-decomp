/* 1 function from 0x1023D770 to 0x1023D780, found by Ghidra. */
#include "common.h"

class C_1023D770 {
public:
    char *Data;
    char *func_1023D770(int idx);
};

char *C_1023D770::func_1023D770(int idx) {
    return Data + idx * 0x128;
}
