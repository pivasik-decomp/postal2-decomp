/* 1 function from 0x10212740 to 0x10212799, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_10212740 : public UExporter {
public:
    C_10212740(void) {}
};

void func_10212740(void *X) {
    new((EInternal *)X) C_10212740();
}
