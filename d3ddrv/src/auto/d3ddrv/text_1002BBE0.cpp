/* 1 function from 0x1002BBE0 to 0x1002BC9A, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 Wave 27 (0x1002BBE0) ---
namespace w27_2bbe0 {
typedef unsigned char BYTE;
typedef unsigned long DWORD;

struct IMAGE_SECTION_HEADER {
    BYTE Pad[0x24];
    DWORD Characteristics;
};

extern "C" IMAGE_SECTION_HEADER* __cdecl FindPESection_w27(BYTE* pImageBase, DWORD rva);
extern "C" int __cdecl ValidateImageBase_w27(BYTE* pImageBase);
extern "C" BYTE __ImageBase;
extern "C" unsigned long __cdecl _exception_code(void);

extern "C" int __cdecl IsNonwritable_w27(BYTE* pTarget)
{
    BYTE* pImageBase = &__ImageBase;
    __try
    {
        if (!ValidateImageBase_w27(pImageBase))
            return 0;
        IMAGE_SECTION_HEADER* pSection = FindPESection_w27(pImageBase, (DWORD)(pTarget - pImageBase));
        if (!pSection)
            return 0;
        return (pSection->Characteristics & 0x80000000) == 0;
    }
    __except (_exception_code() == 0xC0000005)
    {
        return 0;
    }
}
} // namespace w27_2bbe0
