/* 1 function from 0x10026330 to 0x10026389, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class USpriteEmitter {
public:
    __declspec(dllimport) USpriteEmitter(void);
    __declspec(dllimport) virtual ~USpriteEmitter(void);
};

class C_10026330 : public USpriteEmitter {
public:
    C_10026330(void) {}
};

void func_10026330(void *X) {
    new((EInternal *)X) C_10026330();
}
