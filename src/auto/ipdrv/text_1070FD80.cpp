/* 1 function from 0x1070FD80 to 0x1070FD9C, found by Ghidra. */
#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
};
extern char D_107234E0;

void func_1070FD80(void* p) {
    if (p) {
        new (p) UCommandlet();
        *(void**)p = &D_107234E0;
    }
}
