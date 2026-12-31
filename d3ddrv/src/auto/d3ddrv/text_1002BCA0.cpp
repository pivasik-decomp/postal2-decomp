typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef unsigned int uintptr_t;
struct IMAGE_DOS_HEADER { BYTE pad[0x3c]; long e_lfanew; };
struct IMAGE_OPTIONAL_HEADER32 { WORD Magic; };
struct IMAGE_NT_HEADERS { DWORD Signature; BYTE FileHeader[20]; IMAGE_OPTIONAL_HEADER32 OptionalHeader; };
struct FILETIME { DWORD dwLowDateTime; DWORD dwHighDateTime; };
typedef union _LARGE_INTEGER { struct { DWORD LowPart; long HighPart; }; __int64 QuadPart; } LARGE_INTEGER;
typedef void (__cdecl *PVFV)(void);

extern "C" {
    extern uintptr_t D_10043BC4;
    extern uintptr_t D_10043BC8;
    extern PVFV D_10038580[];
    extern PVFV D_10038580_end[];
    extern PVFV D_10038588[];
    extern PVFV D_10038588_end[];
    __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(FILETIME* lpSystemTimeAsFileTime);
    __declspec(dllimport) DWORD __stdcall GetCurrentThreadId(void);
    __declspec(dllimport) DWORD __stdcall GetCurrentProcessId(void);
    __declspec(dllimport) int __stdcall QueryPerformanceCounter(LARGE_INTEGER* lpPerformanceCount);
}

extern "C" int func_1002BCA0(BYTE* pImageBase) {
    IMAGE_DOS_HEADER* pDOSHeader = (IMAGE_DOS_HEADER*)pImageBase;
    if (*(WORD*)pDOSHeader != 0x5a4d)
        return 0;
    IMAGE_NT_HEADERS* pNTHeader = (IMAGE_NT_HEADERS*)(pImageBase + pDOSHeader->e_lfanew);
    if (pNTHeader->Signature != 0x4550)
        return 0;
    return pNTHeader->OptionalHeader.Magic == 0x10b;
}

extern "C" void func_1002BCD1(void) {
    uintptr_t cookie;
    FILETIME systime = { 0, 0 };
    LARGE_INTEGER perfctr;
    if (D_10043BC4 != 0xbb40e64e && (D_10043BC4 & 0xffff0000) != 0) {
        D_10043BC8 = ~D_10043BC4;
        return;
    }
    GetSystemTimeAsFileTime(&systime);
    cookie = systime.dwHighDateTime ^ systime.dwLowDateTime;
    cookie ^= GetCurrentThreadId();
    cookie ^= GetCurrentProcessId();
    QueryPerformanceCounter(&perfctr);
    cookie ^= perfctr.LowPart ^ perfctr.HighPart ^ (uintptr_t)&cookie;
    if (cookie == 0xbb40e64e) {
        cookie = 0xbb40e64f;
    } else if ((cookie & 0xffff0000) == 0) {
        cookie |= (cookie | 0x4711) << 16;
    }
    D_10043BC4 = cookie;
    D_10043BC8 = ~cookie;
}

extern "C" void func_1002BD6D(void) {
    PVFV* pfbegin = D_10038580;
    while (pfbegin < D_10038580_end) {
        if (*pfbegin != 0)
            (**pfbegin)();
        ++pfbegin;
    }
}

extern "C" void func_1002BD8D(void) {
    PVFV* pfbegin = D_10038588;
    while (pfbegin < D_10038588_end) {
        if (*pfbegin != 0)
            (**pfbegin)();
        ++pfbegin;
    }
}
