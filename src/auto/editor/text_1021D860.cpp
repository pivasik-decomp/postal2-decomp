/* 1 function from 0x1021D860 to 0x1021D8B9, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_1021D860 : public UCommandlet {
public:
    C_1021D860(void) {}
};

void func_1021D860(void *X) {
    new((EInternal *)X) C_1021D860();
}
