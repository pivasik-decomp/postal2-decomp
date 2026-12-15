/* 1 function from 0x102177F0 to 0x10217849, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_102177F0 : public UCommandlet {
public:
    C_102177F0(void) {}
};

void func_102177F0(void *X) {
    new((EInternal *)X) C_102177F0();
}
