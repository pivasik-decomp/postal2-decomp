/* 1 function, pure C __IsNonwritableInCurrentImage (Batch 131). */
#include "common.h"

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" int D_10740000;
extern "C" int __cdecl func_10747C10(void *pImageBase);
extern "C" char * __cdecl func_10747B00(void *pImageBase, unsigned int rva);

extern "C" int __cdecl func_10747B50(void *pTarget) {
    char *pSection;
    __try {
        if (!func_10747C10(&D_10740000))
            return 0;
        pSection = func_10747B00(&D_10740000, (unsigned int)((char *)pTarget - (char *)&D_10740000));
        if (!pSection)
            return 0;
        return ((*(unsigned int *)(pSection + 0x24)) & 0x80000000u) == 0;
    } __except (_exception_code() == 0xc0000005u ? 1 : 0) {
        return 0;
    }
}
