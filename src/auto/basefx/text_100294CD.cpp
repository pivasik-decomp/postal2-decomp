/* 5 functions from 0x100294CD to 0x10029723, found by Ghidra. */
#include "common.h"

extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern "C" void* __cdecl func_10028B6C(void);
extern "C" int __cdecl func_10027ADC(void*, void*, void*, void*, void*, void*, void*);
extern "C" void __cdecl func_1002814A(void);
extern "C" void __cdecl func_10028182(void);
extern "C" unsigned char* __cdecl func_10027BB3(void*, void*, int, int*, int*);
extern "C" void __cdecl func_10029068(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, int);
extern "C" int __cdecl func_10029AEE(void*, void*, void*);

extern "C" __declspec(naked) void __cdecl func_100294CD(void) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        push edi
        mov edi, dword ptr [ebp+0x8]
        cmp dword ptr [edi], 0x80000003
        je done_edi
        push ebx
        push esi
        call func_10028B6C
        mov ebx, dword ptr [ebp+0x18]
        cmp dword ptr [eax+0x80], 0
        je check_funcinfo
        push 0
        call dword ptr [_imp__EncodePointer]
        mov esi, eax
        call func_10028B6C
        cmp dword ptr [eax+0x80], esi
        je check_funcinfo
        cmp dword ptr [edi], 0xe0434f4d
        je check_funcinfo
        cmp dword ptr [edi], 0xe0434352
        je check_funcinfo
        push dword ptr [ebp+0x24]
        push dword ptr [ebp+0x20]
        push ebx
        push dword ptr [ebp+0x14]
        push dword ptr [ebp+0x10]
        push dword ptr [ebp+0xc]
        push edi
        call func_10027ADC
        add esp, 0x1c
        test eax, eax
        jne done_pop
    check_funcinfo:
        cmp dword ptr [ebx+0xc], 0
        jne get_range
        call func_1002814A
    get_range:
        lea eax, [ebp-0x4]
        push eax
        lea eax, [ebp-0x8]
        push eax
        push dword ptr [ebp+0x1c]
        push dword ptr [ebp+0x20]
        push ebx
        call func_10027BB3
        mov ecx, dword ptr [ebp-0x8]
        add esp, 0x14
        mov edx, dword ptr [ebp-0x4]
        cmp ecx, edx
        jae done_pop
        lea esi, [eax+0xc]
        mov eax, dword ptr [ebp+0x1c]
    try_loop:
        cmp eax, dword ptr [esi-0xc]
        jl next_try
        cmp eax, dword ptr [esi-0x8]
        jg next_try
        mov eax, dword ptr [esi]
        mov edi, dword ptr [esi+0x4]
        shl eax, 4
        mov edi, dword ptr [edi+eax-0xc]
        test edi, edi
        je check_flags
        mov edx, dword ptr [esi+0x4]
        mov ebx, dword ptr [edx+eax-0xc]
        mov edx, dword ptr [ebp-0x4]
        cmp byte ptr [ebx+0x8], 0
        mov ebx, dword ptr [ebp+0x18]
        jne reload_state
    check_flags:
        mov edi, dword ptr [esi+0x4]
        add edi, 0xfffffff0
        add eax, edi
        mov edi, dword ptr [ebp+0x8]
        test byte ptr [eax], 0x40
        jne reload_state
        push 1
        push dword ptr [ebp+0x24]
        lea ecx, [esi-0xc]
        push dword ptr [ebp+0x20]
        push ecx
        push 0
        push eax
        push ebx
        push dword ptr [ebp+0x14]
        push dword ptr [ebp+0x10]
        push dword ptr [ebp+0xc]
        push edi
        call func_10029068
        mov edx, dword ptr [ebp-0x4]
        add esp, 0x2c
        mov ecx, dword ptr [ebp-0x8]
    reload_state:
        mov eax, dword ptr [ebp+0x1c]
    next_try:
        inc ecx
        add esi, 0x14
        mov dword ptr [ebp-0x8], ecx
        cmp ecx, edx
        jb try_loop
    done_pop:
        pop esi
        pop ebx
    done_edi:
        pop edi
        mov esp, ebp
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __cdecl func_100295E9(void) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        push ebx
        push esi
        mov esi, dword ptr [ebp+0xc]
        push edi
        test esi, esi
        je bad_spec
        xor ebx, ebx
        mov edi, ebx
        cmp dword ptr [esi], ebx
        jle ret_res
        mov ecx, ebx
        mov dword ptr [ebp+0xc], ebx
    outer_loop:
        mov eax, dword ptr [ebp+0x8]
        mov eax, dword ptr [eax+0x1c]
        mov eax, dword ptr [eax+0xc]
        lea edx, [eax+0x4]
        mov eax, dword ptr [eax]
        mov dword ptr [ebp-0x8], edx
        mov dword ptr [ebp-0x4], eax
        test eax, eax
        jle next_outer
    inner_loop:
        mov eax, dword ptr [ebp+0x8]
        push dword ptr [eax+0x1c]
        mov eax, dword ptr [esi+0x4]
        push dword ptr [edx]
        add eax, ecx
        push eax
        call func_10029AEE
        mov ecx, dword ptr [ebp+0xc]
        add esp, 0xc
        test eax, eax
        jne matched_one
        mov eax, dword ptr [ebp-0x4]
        mov edx, dword ptr [ebp-0x8]
        dec eax
        add edx, 4
        mov dword ptr [ebp-0x4], eax
        mov dword ptr [ebp-0x8], edx
        test eax, eax
        jg inner_loop
        jmp next_outer
    matched_one:
        mov bl, 1
    next_outer:
        inc edi
        add ecx, 0x10
        mov dword ptr [ebp+0xc], ecx
        cmp edi, dword ptr [esi]
        jl outer_loop
    ret_res:
        pop edi
        pop esi
        mov al, bl
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    bad_spec:
        call func_1002814A
        call func_10028182
        int 3
    }
}

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" unsigned char* func_10029671(unsigned char* ptr,const int* pmd) {
 unsigned char* adjusted=ptr+pmd[0];
 int vb=pmd[1];
 if(vb>=0) adjusted+=vb+*reinterpret_cast<int*>(*reinterpret_cast<unsigned char**>(ptr+vb)+pmd[2]);
 return adjusted;
}
#pragma optimize("",on)
