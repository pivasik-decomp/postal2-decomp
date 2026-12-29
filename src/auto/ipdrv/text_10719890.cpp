/* 1 function, pure C __IsNonwritableInCurrentImage (Batch 130). */
#include "common.h"

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int D_10700000;
extern "C" int __cdecl func_10719950(void *pImageBase);
extern "C" char * __cdecl func_10719840(void *pImageBase, unsigned int rva);

extern "C" int __cdecl func_10719890(void *pTarget) {
    char *pSection;
    __try {
        if (!func_10719950(&D_10700000))
            return 0;
        pSection = func_10719840(&D_10700000, (unsigned int)((char *)pTarget - (char *)&D_10700000));
        if (!pSection)
            return 0;
        return ((*(unsigned int *)(pSection + 0x24)) & 0x80000000u) == 0;
    } __except (_exception_code() == 0xc0000005u ? 1 : 0) {
        return 0;
    }
}
