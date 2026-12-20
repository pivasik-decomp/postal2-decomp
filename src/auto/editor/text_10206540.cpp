/* 1 function from 0x10206540 to 0x1020654B, found by Ghidra. */
#include "common.h"

class FName {
public:
    __declspec(dllimport) FName(void);
};

struct FNameStorage { char bytes[28]; };
extern FNameStorage _D_1030B7DC;

inline void *__cdecl operator new(unsigned int, void *p) { return p; }
