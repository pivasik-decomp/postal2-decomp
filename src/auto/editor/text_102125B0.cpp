/* 1 function from 0x102125B0 to 0x10212609, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_102125B0 : public UExporter {
public:
    C_102125B0(void) {}
};

void func_102125B0(void *X) {
    new((EInternal *)X) C_102125B0();
}
