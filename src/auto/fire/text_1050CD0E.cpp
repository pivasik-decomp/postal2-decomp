/* 99 functions from 0x1050CD0E to 0x1050D62B, found by Ghidra. */
#include "common.h"

extern "C" void func_1050CD1A(void) {
    extern int D_10516DD0;
    int func_1050CD3E(...);
    func_1050CD3E((int)&D_10516DD0);
}

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _initterm(void);
    __declspec(dllimport) void __cdecl _initterm_e(void);
    __declspec(dllimport) void __cdecl _except_handler4_common(void);
    __declspec(dllimport) void __cdecl _crt_debugger_hook(void);
    __declspec(dllimport) void __cdecl __crtUnhandledException(void);
    __declspec(dllimport) void __cdecl __crtTerminateProcess(void);
    __declspec(dllimport) void __cdecl __clean_type_info_names_internal(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1050CD0E(void) { _initterm(); }
    void __cdecl func_1050CD14(void) { _initterm_e(); }
    void __cdecl func_1050CD26(void) { _except_handler4_common(); }
    void __cdecl func_1050CD2C(void) { _crt_debugger_hook(); }
    void __cdecl func_1050CD32(void) { __crtUnhandledException(); }
    void __cdecl func_1050CD38(void) { __crtTerminateProcess(); }
    void __cdecl func_1050CD3E(void) { __clean_type_info_names_internal(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1050CD44(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CD80() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CDE0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CE10() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501F50(int, int);
extern "C" __declspec(naked) void func_1050CE40() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501F50
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CEA0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501CB0(int, int, int);
extern "C" __declspec(naked) void func_1050CEA8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0f8h
        jmp func_10501CB0
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CF10() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501F50(int, int);
extern "C" __declspec(naked) void func_1050CF40() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501F50
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CF48() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CFA0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501CB0(int, int, int);
extern "C" __declspec(naked) void func_1050CFA8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0f8h
        jmp func_10501CB0
    }
}

extern "C" void __fastcall func_10501F50(int, int);
extern "C" __declspec(naked) void func_1050CFE0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501F50
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050CFE8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

extern "C" void __fastcall func_10501E70(int, int);
extern "C" __declspec(naked) void func_1050D050() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_10501E70
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };
class UTexture { public: virtual __declspec(dllimport) ~UTexture(); };

extern "C" __declspec(naked) void func_1050CD50(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1050CDB0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CE70(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1050CEB6(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CEE0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CF18(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CF50(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CFB6(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050CFF0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050D020(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" __declspec(naked) void func_1050D058(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UTexture::~UTexture]
    }
}

extern "C" void __fastcall func_1050C503(int);
extern "C" int D_1050FB18;
extern "C" void func_1050C518();
extern "C" int D_1050FD10;
extern "C" int D_10510A98;
extern "C" int D_10510F18;
extern "C" int D_10510EB0;
extern "C" int D_1050FEB0;
extern "C" int D_10510748;
extern "C" int D_10510CA8;
extern "C" int D_105102FC;
extern "C" int D_105105A8;
extern "C" int D_105109C8;
extern "C" int D_1050FFE8;
extern "C" int D_105103CC;
extern "C" int D_1050FF18;
extern "C" int D_105107B0;
extern "C" int D_10510D10;
extern "C" int D_10510610;
extern "C" int D_10510A30;
extern "C" int D_10510BD8;
extern "C" int D_1051022C;
extern "C" int D_105108F8;
extern "C" int D_10510050;
extern "C" int D_105100B8;
extern "C" int D_1050FE48;
extern "C" int D_105106E0;
extern "C" int D_1050FB80;
extern "C" int D_10510C40;
extern "C" int D_10510294;
extern "C" int D_10510540;
extern "C" int D_10510960;
extern "C" int D_1050FF80;
extern "C" int D_10510364;
extern "C" int D_10510DE0;
extern "C" int D_1050FD78;
extern "C" int D_10510678;
extern "C" int D_10510B70;
extern "C" int D_105101C4;
extern "C" int D_105104D8;
extern "C" int D_10510890;
extern "C" int D_1050FBE8;
extern "C" int D_10510E48;
extern "C" int D_1050FDE0;
extern "C" int D_10510D78;
extern "C" int D_10510434;

extern "C" __declspec(naked) void func_1050CDB9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FB18
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CF80(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FD10
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D080(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510A98
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D0A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x48]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510F18
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D0C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x48]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510EB0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D0E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FEB0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D100(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510748
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D120(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510CA8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D140(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105102FC
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D160(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105105A8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D180(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105109C8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D1A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FFE8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D1C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105103CC
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D1E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FF18
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D200(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105107B0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D220(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510D10
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D240(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510610
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D260(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510A30
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D280(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510BD8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D2A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1051022C
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D2C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105108F8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D2E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510050
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D300(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105100B8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D320(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FE48
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D340(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105106E0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D360(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FB80
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D380(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510C40
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D3A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510294
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D3C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510540
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D3E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510960
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D400(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FF80
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D420(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510364
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D440(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510DE0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D460(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FD78
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D480(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510678
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D4A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510B70
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D4C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105101C4
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D4E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_105104D8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D500(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510890
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D520(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FBE8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D540(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510E48
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D560(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_1050FDE0
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D580(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510D78
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D5A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1050C503
        mov eax, offset D_10510434
        jmp func_1050C518
    }
}

extern "C" int D_10515158;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };
extern "C" int D_10514C50;
extern "C" int D_10514748;
extern "C" int D_10516578;
extern "C" int D_10515660;
extern "C" int D_10516070;
extern "C" int D_10515B68;

extern "C" __declspec(naked) void func_1050D5C0(void) {
    __asm {
        mov ecx, offset D_10515158
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D5D0(void) {
    __asm {
        mov ecx, offset D_10514C50
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D5E0(void) {
    __asm {
        mov ecx, offset D_10514748
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D5F0(void) {
    __asm {
        mov ecx, offset D_10516578
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D600(void) {
    __asm {
        mov ecx, offset D_10515660
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D610(void) {
    __asm {
        mov ecx, offset D_10516070
        jmp UClass::~UClass
    }
}

extern "C" __declspec(naked) void func_1050D620(void) {
    __asm {
        mov ecx, offset D_10515B68
        jmp UClass::~UClass
    }
}

extern "C" int D_1050FC7C;
extern "C" int D_105100E4;
extern "C" int D_10510B08;
extern "C" int D_1051015C;
extern "C" int D_10510470;
extern "C" int D_1050FCA8;
extern "C" int D_1050FC50;
extern "C" int D_1050FAA8;
extern "C" int D_10510ACC;
extern "C" int D_10510828;
extern "C" int D_10510120;
extern "C" int D_105107EC;
extern "C" int D_1050FC14;
extern "C" int D_10510F4C;

extern "C" __declspec(naked) void func_1050CD59(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1050FC7C
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CD88(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x14]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_105100E4
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CDE8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x8]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510B08
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CE18(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1051015C
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CE48(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x8]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510470
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CE79(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1050FCA8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CEBF(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x8]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1050FC50
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CEE9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x8]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1050FAA8
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CF21(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x8]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510ACC
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CF59(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510828
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CFBF(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510120
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050CFF9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_105107EC
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D029(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_1050FC14
        jmp func_1050C518
    }
}

extern "C" __declspec(naked) void func_1050D061(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx-0x10]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1050C503
        mov eax,offset D_10510F4C
        jmp func_1050C518
    }
}
