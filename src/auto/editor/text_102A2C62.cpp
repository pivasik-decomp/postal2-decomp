/* 10 functions from 0x102A2C62 to 0x102A2D9E, found by Ghidra. */
#include "common.h"

typedef unsigned int DWORD;
typedef unsigned int uintptr_t;
struct FILETIME { DWORD dwLowDateTime; DWORD dwHighDateTime; };
union LARGE_INTEGER { struct { DWORD LowPart; int HighPart; }; __int64 QuadPart; };
extern "C" {
    extern "C" void (__stdcall * const _imp__GetSystemTimeAsFileTime)(FILETIME*);
    extern "C" DWORD (__stdcall * const _imp__GetCurrentThreadId)(void);
    extern "C" DWORD (__stdcall * const _imp__GetCurrentProcessId)(void);
    extern "C" int (__stdcall * const _imp__QueryPerformanceCounter)(LARGE_INTEGER*);
    extern uintptr_t D_1030A120;
    extern uintptr_t D_1030A124;
}
#pragma optimize("s", on)
void __cdecl func_102A2C68(void) {
    uintptr_t cookie;
    FILETIME ft = { 0, 0 };
    LARGE_INTEGER perfcount;

    if (D_1030A120 != 0xBB40E64Eu && (D_1030A120 & 0xFFFF0000u) != 0) {
        D_1030A124 = ~D_1030A120;
        return;
    }

    _imp__GetSystemTimeAsFileTime(&ft);
    cookie = ft.dwHighDateTime ^ ft.dwLowDateTime;
    cookie ^= _imp__GetCurrentThreadId();
    cookie ^= _imp__GetCurrentProcessId();
    _imp__QueryPerformanceCounter(&perfcount);
    cookie ^= perfcount.LowPart ^ perfcount.HighPart;
    cookie ^= (uintptr_t)&cookie;

    if (cookie == 0xBB40E64Eu) {
        cookie = 0xBB40E64Fu;
    } else if ((cookie & 0xFFFF0000u) == 0) {
        cookie |= (cookie | 0x4711u) << 16;
    }
    D_1030A120 = cookie;
    D_1030A124 = ~cookie;
}
#pragma optimize("", on)

void func_102A2D56(void) {
    extern int D_1034705C;
    int func_102A2D68(...);
    func_102A2D68((int)&D_1034705C);
}

extern "C" void (*D_102E24F0[])(void);
extern "C" void (*D_102E25F0[])(void);
extern "C" void (*D_102E26F8[])(void);
extern "C" void (*D_102E27F8[])(void);
extern "C" __declspec(naked) void func_102A2D0A(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_102E24F0
        mov edi, offset D_102E25F0
        jmp short cond1
    loop1:
        mov eax, dword ptr [esi]
        test eax, eax
        je short next1
        call eax
    next1:
        add esi, 4
    cond1:
        cmp esi, edi
        jb short loop1
        pop edi
        pop esi
        ret
        push esi
        push edi
        mov esi, offset D_102E26F8
        mov edi, offset D_102E27F8
        jmp short cond2
    loop2:
        mov eax, dword ptr [esi]
        test eax, eax
        je short next2
        call eax
    next2:
        add esi, 4
    cond2:
        cmp esi, edi
        jb short loop2
        pop edi
        pop esi
        ret
    }
}

extern "C" {
    __declspec(dllimport) void __cdecl free(void*);
    __declspec(dllimport) void __cdecl _initterm(void*, void*);
    __declspec(dllimport) int __cdecl _initterm_e(void*, void*);
    __declspec(dllimport) int __cdecl _except_handler4_common(int*, void (__fastcall*)(int), int, int, int, int);
    __declspec(dllimport) int __cdecl __clean_type_info_names_internal(void*);
    extern int (__stdcall * const _imp__IsProcessorFeaturePresent)(DWORD);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_102A2C62(void* p) { free(p); }
    void __cdecl func_102A2D4A(void* a, void* b) { _initterm(a, b); }
    int __cdecl func_102A2D50(void* a, void* b) { return _initterm_e(a, b); }
    int __cdecl func_102A2D62(int* a, void (__fastcall* b)(int), int c, int d, int e, int f) {
        return _except_handler4_common(a, b, c, d, e, f);
    }
    int __cdecl func_102A2D68(void* a) { return __clean_type_info_names_internal(a); }
    int __stdcall func_102A2D80(DWORD a) { return _imp__IsProcessorFeaturePresent(a); }
}
#pragma optimize("", on)
