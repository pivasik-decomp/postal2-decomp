/* 1 function from 0x10206530 to 0x1020653B, found by Ghidra. */
#include "common.h"

class FName {
public:
    __declspec(dllimport) FName(void);
};

struct FNameStorage { char bytes[28]; };
extern FNameStorage _D_1030B7EC;

inline void *__cdecl operator new(unsigned int, void *p) { return p; }

void _func_10206530(void) {
    new (&_D_1030B7EC) FName;
}
