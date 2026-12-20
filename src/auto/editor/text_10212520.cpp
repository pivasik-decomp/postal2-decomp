/* 1 function from 0x10212520 to 0x10212579, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_10212520 : public UExporter {
public:
    C_10212520(void) {}
};

void func_10212520(void *X) {
    new((EInternal *)X) C_10212520();
}
