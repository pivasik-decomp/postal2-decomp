/* 1 function from 0x10218E50 to 0x10218EA9, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_10218E50 : public UCommandlet {
public:
    C_10218E50(void) {}
};

void func_10218E50(void *X) {
    new((EInternal *)X) C_10218E50();
}
