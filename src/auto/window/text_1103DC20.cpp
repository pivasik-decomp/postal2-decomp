/* 9 functions from 0x1103DC20 to 0x1103DDA6, found by Ghidra. */
#include "common.h"

void func_1103DD88(void) {
    int func_1103E542(...);
    func_1103E542(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1103DD91(int x) {
    int func_1103DCE8(int);
    return (func_1103DCE8(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_11079398;
extern void* D_11079388;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1103DCAC() {
 if (D_11079398) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_11079388=D_11079398=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)

extern "C" void __cdecl func_1103DDB0(void);

__declspec(naked) void func_1103DC20(void) {
    __asm {
        push ecx
        lea ecx, [esp+8]
        sub ecx, eax
        and ecx, 0xf
        add eax, ecx
        sbb ecx, ecx
        or eax, ecx
        pop ecx
        jmp func_1103DDB0
    }
}

__declspec(naked) void func_1103DC36(void) {
    __asm {
        push ecx
        lea ecx, [esp+8]
        sub ecx, eax
        and ecx, 0x7
        add eax, ecx
        sbb ecx, ecx
        or eax, ecx
        pop ecx
        jmp func_1103DDB0
    }
}

extern "C" int D_1105632C;
extern "C" void __stdcall func_1103DA14(void*, unsigned int, int, void*);
extern "C" void __cdecl D_110018E3(void*);
extern "C" void __cdecl func_1103E536(void);

extern "C" __declspec(naked) void __cdecl func_1103DC52(void) {
    __asm {
        mov dword ptr [ecx], offset D_1105632C
        mov eax, ecx
        ret 4
        mov eax, ecx
        ret 4
    }
}

extern "C" __declspec(naked) void* __fastcall func_1103DC62(void*, int, unsigned int) {
    __asm {
        push ebp
        mov ebp, esp
        test byte ptr [ebp+8], 2
        push esi
        mov esi, ecx
        je short scalar_del
        push edi
        push offset func_1103E536
        lea edi, [esi-4]
        push dword ptr [edi]
        push 0xc
        push esi
        call func_1103DA14
        test byte ptr [ebp+8], 1
        je short skip_free_vec
        push edi
        call D_110018E3
        pop ecx
    skip_free_vec:
        mov eax, edi
        pop edi
        jmp short done
    scalar_del:
        call func_1103E536
        test byte ptr [ebp+8], 1
        je short skip_free_scalar
        push esi
        call D_110018E3
        pop ecx
    skip_free_scalar:
        mov eax, esi
    done:
        pop esi
        pop ebp
        ret 4
    }
}

extern "C" void* (__cdecl* _imp__memset)(void*, int, unsigned int);
#pragma optimize("y", on)
extern "C" void* __cdecl func_1103DC4C(void* d, int c, unsigned int n) { return _imp__memset(d, c, n); }
#pragma optimize("", on)
