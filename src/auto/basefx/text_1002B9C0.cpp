/* 1 function, pure C __IsNonwritableInCurrentImage (Batch 130). */
#include "common.h"

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int D_10020000;
extern "C" int __cdecl func_1002BA80(void *pImageBase);
extern "C" char * __cdecl func_1002B970(void *pImageBase, unsigned int rva);

extern "C" int __cdecl func_1002B9C0(void *pTarget) {
    char *pSection;
    __try {
        if (!func_1002BA80(&D_10020000))
            return 0;
        pSection = func_1002B970(&D_10020000, (unsigned int)((char *)pTarget - (char *)&D_10020000));
        if (!pSection)
            return 0;
        return ((*(unsigned int *)(pSection + 0x24)) & 0x80000000u) == 0;
    } __except (_exception_code() == 0xc0000005u ? 1 : 0) {
        return 0;
    }
}
