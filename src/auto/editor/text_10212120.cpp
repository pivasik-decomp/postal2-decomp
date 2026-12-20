/* 1 function from 0x10212120 to 0x10212179, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UObject {
public:
    __declspec(dllimport) UObject(void);
    __declspec(dllimport) virtual ~UObject(void);
};

class C_10212120 : public UObject {
public:
    C_10212120(void) {}
};

void func_10212120(void *X) {
    new((EInternal *)X) C_10212120();
}
