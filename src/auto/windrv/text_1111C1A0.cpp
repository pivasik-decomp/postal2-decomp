/* 1 function, pure C __IsNonwritableInCurrentImage (Batch 131). */
#include "common.h"

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int D_11100000;
extern "C" int __cdecl func_1111C260(void *pImageBase);
extern "C" char * __cdecl func_1111C150(void *pImageBase, unsigned int rva);

extern "C" int __cdecl func_1111C1A0(void *pTarget) {
    char *pSection;
    __try {
        if (!func_1111C260(&D_11100000))
            return 0;
        pSection = func_1111C150(&D_11100000, (unsigned int)((char *)pTarget - (char *)&D_11100000));
        if (!pSection)
            return 0;
        return ((*(unsigned int *)(pSection + 0x24)) & 0x80000000u) == 0;
    } __except (_exception_code() == 0xc0000005u ? 1 : 0) {
        return 0;
    }
}
