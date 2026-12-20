/* 1 function from 0x1021F1B0 to 0x1021F209, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_1021F1B0 : public UCommandlet {
public:
    C_1021F1B0(void) {}
};

void func_1021F1B0(void *X) {
    new((EInternal *)X) C_1021F1B0();
}
