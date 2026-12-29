/* 1 function, pure C __IsNonwritableInCurrentImage (Batch 130). */
#include "common.h"

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int D_10370000;
extern "C" int __cdecl func_10376920(void *pImageBase);
extern "C" char * __cdecl func_10376810(void *pImageBase, unsigned int rva);

extern "C" int __cdecl func_10376860(void *pTarget) {
    char *pSection;
    __try {
        if (!func_10376920(&D_10370000))
            return 0;
        pSection = func_10376810(&D_10370000, (unsigned int)((char *)pTarget - (char *)&D_10370000));
        if (!pSection)
            return 0;
        return ((*(unsigned int *)(pSection + 0x24)) & 0x80000000u) == 0;
    } __except (_exception_code() == 0xc0000005u ? 1 : 0) {
        return 0;
    }
}
