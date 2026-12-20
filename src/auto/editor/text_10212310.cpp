/* 1 function from 0x10212310 to 0x10212369, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_10212310 : public UExporter {
public:
    C_10212310(void) {}
};

void func_10212310(void *X) {
    new((EInternal *)X) C_10212310();
}
