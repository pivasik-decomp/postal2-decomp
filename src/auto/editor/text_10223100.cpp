/* 1 function from 0x10223100 to 0x10223159, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_10223100 : public UCommandlet {
public:
    C_10223100(void) {}
};

void func_10223100(void *X) {
    new((EInternal *)X) C_10223100();
}
