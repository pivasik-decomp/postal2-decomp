/* 1 function from 0x10212960 to 0x102129B9, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_10212960 : public UExporter {
public:
    C_10212960(void) {}
};

void func_10212960(void *X) {
    new((EInternal *)X) C_10212960();
}
