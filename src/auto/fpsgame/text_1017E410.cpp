/* 7 functions from 0x1017E410 to 0x1017E737, found by Ghidra. */
#include "common.h"
struct C_1017E502 {
    int unk0;
    void func_1017E502(void);
};


#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1017E4E7(void **self, void *unused, void *other) {
    extern void *D_1018CBEC[];
    void __fastcall func_10182FD8(void *,void *,void *);
    func_10182FD8(self, unused, other);
    *self = D_1018CBEC;
    return self;
}
#pragma optimize("",on)

void C_1017E502::func_1017E502(void) {
    extern int D_1018CBEC;
    int func_10182FFE(...);
    unk0 = (int)&D_1018CBEC;
    func_10182FFE();
}

extern "C" int _D_1018DE10;
extern "C" void __fastcall func_10182FFE(void* self, void* edx);
extern "C" void __cdecl func_10173950(void* self);
#pragma optimize("s",on)
#pragma optimize("y",off)
void *__fastcall func_1017E50D(void **self, void *, unsigned flags) {
    extern void *D_1018CBEC[];
    void __fastcall func_10182FFE(void *);
    void func_10173950(void *);
    *self = D_1018CBEC;
    func_10182FFE(self);
    if (flags & 1) func_10173950(self);
    return self;
}
#pragma optimize("",on)

extern "C" void __fastcall func_1018292C(int, int);
extern "C" __declspec(naked) void __stdcall func_1017E410(void*, void*, int) {
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 4
        push ebx
        push ecx
        mov eax, dword ptr [ebp+0xc]
        add eax, 0xc
        mov dword ptr [ebp-4], eax
        mov eax, dword ptr [ebp+8]
        push ebp
        push dword ptr [ebp+0x10]
        mov ecx, dword ptr [ebp+0x10]
        mov ebp, dword ptr [ebp-4]
        call func_1018292C
        push esi
        push edi
        call eax
        pop edi
        pop esi
        mov ebx, ebp
        pop ebp
        mov ecx, dword ptr [ebp+0x10]
        push ebp
        mov ebp, ebx
        cmp ecx, 0x100
        jne do_nlg2
        mov ecx, 2
    do_nlg2:
        push ecx
        call func_1018292C
        pop ebp
        pop ecx
        pop ebx
        leave
        ret 0xc
    }
}
