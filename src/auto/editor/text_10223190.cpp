/* 1 function from 0x10223190 to 0x102231E9, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_10223190 : public UCommandlet {
public:
    C_10223190(void) {}
};

void func_10223190(void *X) {
    new((EInternal *)X) C_10223190();
}
