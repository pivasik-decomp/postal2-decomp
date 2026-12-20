/* 1 function from 0x10266350 to 0x10266362, found by Ghidra. */
#include "common.h"

class C_10266350 {
public:
    char *Data;
    char *func_10266350(int idx);
};

char *C_10266350::func_10266350(int idx) {
    return Data + idx * 0x30;
}
