/* 1 function from 0x102127D0 to 0x10212829, found by Ghidra. */
#include "common.h"

enum EInternal { EC_InternalUseOnlyConstructor };
inline void * __cdecl operator new(unsigned int, EInternal *Mem) { return Mem; }

class UExporter {
public:
    __declspec(dllimport) UExporter(void);
    __declspec(dllimport) virtual ~UExporter(void);
};

class C_102127D0 : public UExporter {
public:
    C_102127D0(void) {}
};

void func_102127D0(void *X) {
    new((EInternal *)X) C_102127D0();
}
