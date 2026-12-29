/* 8 functions from 0x10747198 to 0x10747304, found by Ghidra. */
#include "common.h"

void func_107472D4(void) {
    int func_10747AA2(...);
    func_10747AA2(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_107472DD(int x) {
    int func_10747234(int);
    return (func_10747234(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_107522D8;
extern void* D_107522C8;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_107471F8() {
 if (D_107522D8) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_107522C8=D_107522D8=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" int D_1074E1A8;
extern "C" void __stdcall func_107470A2(void*, unsigned int, int, void*);
extern "C" void __cdecl D_10741087(void*);
extern "C" void __cdecl func_10747A96(void);

extern "C" __declspec(naked) void __cdecl func_1074719E(void) {
    __asm {
        mov dword ptr [ecx], offset D_1074E1A8
        mov eax, ecx
        ret 4
        mov eax, ecx
        ret 4
    }
}

extern "C" __declspec(naked) void* __fastcall func_107471AE(void*, int, unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        test byte ptr [ebp+8], 2
        push esi
        mov esi, ecx
        je short scalar_del
        push edi
        push offset func_10747A96
        lea edi, [esi-4]
        push dword ptr [edi]
        push 0xc
        push esi
        call func_107470A2
        test byte ptr [ebp+8], 1
        je short skip_free_vec
        push edi
        call D_10741087
        pop ecx
    skip_free_vec:
        mov eax, edi
        pop edi
        jmp short done
    scalar_del:
        call func_10747A96
        test byte ptr [ebp+8], 1
        je short skip_free_scalar
        push esi
        call D_10741087
        pop ecx
    skip_free_scalar:
        mov eax, esi
    done:
        pop esi
        pop ebp
        ret 4
    }
}

extern "C" {
    int (__cdecl* _imp____CxxFrameHandler3)(void*, void*, void*, void*);
    void* (__cdecl* _imp___gmtime64)(void*);
    long long (__cdecl* _imp___time64)(void*);
    void (__stdcall* _imp___CxxThrowException)(void*, void*);
}
#pragma optimize("y", on)
extern "C" {
    int __cdecl __CxxFrameHandler3(void* a, void* b, void* c, void* d) { return _imp____CxxFrameHandler3(a, b, c, d); }
    void* __cdecl _gmtime64(void* a) { return _imp___gmtime64(a); }
    long long __cdecl _time64(void* a) { return _imp___time64(a); }
    void __stdcall func_107472FE(void* a, void* b) { _imp___CxxThrowException(a, b); }
}
#pragma optimize("", on)
