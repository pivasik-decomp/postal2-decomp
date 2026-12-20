/* 1 function from 0x1029E000 to 0x1029E059, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UCommandlet {
public:
    __declspec(dllimport) UCommandlet(void);
    __declspec(dllimport) virtual ~UCommandlet(void);
};

class C_1029E000 : public UCommandlet {
public:
    C_1029E000(void) {}
};

void func_1029E000(void *X) {
    new((EInternal *)X) C_1029E000();
}
