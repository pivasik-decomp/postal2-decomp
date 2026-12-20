/* 1 function from 0x102129D0 to 0x10212A29, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_102129D0 : public UExporter {
public:
    C_102129D0(void) {}
};

void func_102129D0(void *X) {
    new((EInternal *)X) C_102129D0();
}
