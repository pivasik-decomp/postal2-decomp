/* 13 functions from 0x10747C42 to 0x10747D90, found by Ghidra. */
#include "common.h"

void func_10747D36(void) {
    extern int D_107522A0;
    int func_10747D5A(...);
    func_10747D5A((int)&D_107522A0);
}

extern unsigned D_1075104C, D_10751050;
#pragma optimize("s", on)
extern "C" int (__stdcall* _imp__QueryPerformanceCounter)(void *);
extern "C" unsigned (__stdcall* _imp__GetCurrentProcessId)(void);
extern "C" unsigned (__stdcall* _imp__GetCurrentThreadId)(void);
extern "C" void (__stdcall* _imp__GetSystemTimeAsFileTime)(void *);
void __cdecl func_10747C48(void) {
    unsigned ft[2] = {0, 0};
    unsigned existing = D_1075104C;
    if (existing == 0xbb40e64e || (existing & 0xffff0000) == 0) {
        unsigned cookie;
        _imp__GetSystemTimeAsFileTime(ft);
        cookie = ft[0] ^ ft[1];
        cookie ^= _imp__GetCurrentThreadId();
        cookie ^= _imp__GetCurrentProcessId();
        unsigned perf[2];
        _imp__QueryPerformanceCounter(perf);
        cookie ^= perf[0] ^ perf[1];
        cookie ^= (unsigned)&cookie;
        if (cookie == 0xbb40e64e)
            cookie = 0xbb40e64f;
        else if ((cookie & 0xffff0000) == 0)
            cookie |= ((cookie | 0x4711) << 16);
        D_1075104C = cookie;
        D_10751050 = ~cookie;
    } else {
        D_10751050 = ~existing;
    }
}
#pragma optimize("", on)

extern "C" int D_1074E7E8, D_1074E8E8, D_1074E9F0, D_1074EAF0;
extern "C" __declspec(naked) void __cdecl func_10747CEA(void) {
    __asm {
        push esi
        push edi
        mov esi, offset D_1074E7E8
        mov edi, offset D_1074E8E8
        jmp short cmp1
    loop1:
        mov eax, [esi]
        test eax, eax
        je short next1
        call eax
    next1:
        add esi, 4
    cmp1:
        cmp esi, edi
        jb short loop1
        pop edi
        pop esi
        ret
        push esi
        push edi
        mov esi, offset D_1074E9F0
        mov edi, offset D_1074EAF0
        jmp short cmp2
    loop2:
        mov eax, [esi]
        test eax, eax
        je short next2
        call eax
    next2:
        add esi, 4
    cmp2:
        cmp esi, edi
        jb short loop2
        pop edi
        pop esi
        ret
    }
}

extern "C" {
    void (__cdecl* _imp__free)(void*);
    void* (__cdecl* _imp___malloc_crt)(unsigned int);
    void (__cdecl* _imp___initterm)(void*, void*);
    int (__cdecl* _imp___initterm_e)(void*, void*);
    int (__cdecl* _imp___except_handler4_common)(void*, void*, void*, void*, void*, void*);
    void (__cdecl* _imp___crt_debugger_hook)(int);
    int (__cdecl* _imp____crtUnhandledException)(void*);
    void (__cdecl* _imp____crtTerminateProcess)(unsigned int);
    void (__cdecl* _imp____clean_type_info_names_internal)(void*);
    void* (__cdecl* _imp__EncodePointer)(void*);
    void* (__cdecl* _imp__DecodePointer)(void*);
    int (__cdecl* _imp__IsDebuggerPresent)(void);
    int (__stdcall* _imp__IsProcessorFeaturePresent)(unsigned int);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_10747C42(void* a) { _imp__free(a); }
    void* __cdecl func_10747CE4(unsigned int a) { return _imp___malloc_crt(a); }
    void __cdecl func_10747D2A(void* a, void* b) { _imp___initterm(a, b); }
    int __cdecl func_10747D30(void* a, void* b) { return _imp___initterm_e(a, b); }
    int __cdecl func_10747D42(void* a, void* b, void* c, void* d, void* e, void* f) { return _imp___except_handler4_common(a, b, c, d, e, f); }
    void __cdecl func_10747D48(int a) { _imp___crt_debugger_hook(a); }
    int __cdecl func_10747D4E(void* a) { return _imp____crtUnhandledException(a); }
    void __cdecl func_10747D54(unsigned int a) { _imp____crtTerminateProcess(a); }
    void __cdecl func_10747D5A(void* a) { _imp____clean_type_info_names_internal(a); }
    void* __cdecl func_10747D60(void* a) { return _imp__EncodePointer(a); }
    void* __cdecl func_10747D66(void* a) { return _imp__DecodePointer(a); }
    int __cdecl func_10747D6C(void) { return _imp__IsDebuggerPresent(); }
    int __stdcall func_10747D72(unsigned int a) { return _imp__IsProcessorFeaturePresent(a); }
    int __cdecl func_10747D78(void) { return ((int (__cdecl*)(void))_imp__QueryPerformanceCounter)(); }
    unsigned __cdecl func_10747D7E(void) { return _imp__GetCurrentProcessId(); }
    unsigned __cdecl func_10747D84(void) { return _imp__GetCurrentThreadId(); }
    void __cdecl func_10747D8A(void) { ((void (__cdecl*)(void))_imp__GetSystemTimeAsFileTime)(); }
}
#pragma optimize("", on)
