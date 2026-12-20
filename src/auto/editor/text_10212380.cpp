/* 1 function from 0x10212380 to 0x102123D9, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_10212380 : public UExporter {
public:
    C_10212380(void) {}
};

void func_10212380(void *X) {
    new((EInternal *)X) C_10212380();
}
