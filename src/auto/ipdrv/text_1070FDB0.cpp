/* 1 function from 0x1070FDB0 to 0x1070FDCC, found by Ghidra. */
#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_10723568;

void func_1070FDB0(void* p) {
    if (p) {
        new (p) UCommandlet();
        *(void**)p = &D_10723568;
    }
}
