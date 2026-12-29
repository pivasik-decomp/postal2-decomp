/* 68 functions from 0x101CCD99 to 0x101CD4CA, found by Ghidra. */
#include "common.h"

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCDC0() {
    __asm {
        mov ecx,dword ptr [ebp-4a8h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCDCB() {
    __asm {
        mov ecx,dword ptr [ebp-4a8h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCDD6() {
    __asm {
        mov ecx,dword ptr [ebp-4a8h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCDE1() {
    __asm {
        mov ecx,dword ptr [ebp-4a8h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCDEC() {
    __asm {
        mov ecx,dword ptr [ebp-4a8h]
        jmp func_101C1EF0
    }
}

extern "C" void __fastcall func_101C77F0(int, int, int);
extern "C" __declspec(naked) void func_101CCE90() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C77F0
    }
}

extern "C" void __fastcall func_101C7600(int, int, int);
extern "C" __declspec(naked) void func_101CCEC0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C7600
    }
}

extern "C" void __fastcall func_101C7600(int, int, int);
extern "C" __declspec(naked) void func_101CCF40() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C7600
    }
}

extern "C" void __fastcall func_101C7320(int, int, int);
extern "C" __declspec(naked) void func_101CCF70() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,448h
        jmp func_101C7320
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCFA0() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CCFD0() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp func_101C1EF0
    }
}

extern "C" void __fastcall func_101C7600(int, int, int);
extern "C" __declspec(naked) void func_101CD050() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C7600
    }
}

extern "C" void __fastcall func_101C7320(int, int, int);
extern "C" __declspec(naked) void func_101CD058() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,4ch
        jmp func_101C7320
    }
}

extern "C" void __fastcall func_101C7320(int, int, int);
extern "C" __declspec(naked) void func_101CD080() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,448h
        jmp func_101C7320
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CD0B0() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CD0E0() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CD110() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp func_101C1EF0
    }
}

template<class T> class TArray { public: ~TArray(); };
template<> __declspec(dllimport) TArray<unsigned char>::~TArray();
typedef TArray<unsigned char> _TArrayE;
class FString { public: __declspec(dllimport) ~FString(); };
class FRoQMovie { public: virtual __declspec(dllimport) ~FRoQMovie(); };

extern "C" __declspec(naked) void func_101CCDF7(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x4a8]
        add ecx,0x30
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_101CCF10(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CCF19(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FRoQMovie::~FRoQMovie]
    }
}

extern "C" __declspec(naked) void func_101CD020(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FRoQMovie::~FRoQMovie]
    }
}

extern "C" void __fastcall func_101CB42C(int);
extern "C" int D_101D87D0;
extern "C" void func_101CB43C();
extern "C" int D_101D8978;
extern "C" int D_101D84BC;
extern "C" int D_101D88B8;
extern "C" int D_101D8DDC;
extern "C" int D_101D98D8;
extern "C" int D_101D9914;
extern "C" int D_101D9E04;
extern "C" int D_101D9EA0;
extern "C" int D_101D9020;
extern "C" int D_101D9860;
extern "C" int D_101D9C64;
extern "C" int D_101D9ABC;
extern "C" int D_101D9E6C;
extern "C" int D_101D9ECC;
extern "C" int D_101D9054;
extern "C" int D_101D989C;
extern "C" int D_101D96EC;
extern "C" int D_101D912C;
extern "C" int D_101D9544;
extern "C" int D_101D9A4C;
extern "C" int D_101D9D9C;
extern "C" int D_101D9BF4;
extern "C" int D_101D9824;
extern "C" int D_101D939C;
extern "C" int D_101D9264;
extern "C" int D_101D967C;
extern "C" int D_101D94D4;
extern "C" int D_101D997C;
extern "C" int D_101D9CCC;
extern "C" int D_101D9B24;
extern "C" int D_101D90BC;
extern "C" int D_101D9754;
extern "C" int D_101D92CC;
extern "C" int D_101D9194;
extern "C" int D_101D95AC;
extern "C" int D_101D9404;
extern "C" int D_101D99E4;
extern "C" int D_101D9D34;
extern "C" int D_101D9B8C;
extern "C" int D_101D97BC;
extern "C" int D_101D9334;
extern "C" int D_101D91FC;
extern "C" int D_101D9614;
extern "C" int D_101D946C;

extern "C" __declspec(naked) void func_101CCD99(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x4]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D87D0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCE06(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x4c4]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8978
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCE30(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D84BC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCE50(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D88B8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCE70(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8DDC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCE98(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D98D8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCEC8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9914
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCEF0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9E04
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCF22(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9EA0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCF48(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9020
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCF7E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9860
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCFA8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9C64
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCFD8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9ABC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD000(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9E6C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD029(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9ECC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD063(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9054
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD08E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D989C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD0B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D96EC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD0E8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D912C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD118(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9544
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD140(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9A4C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD160(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9D9C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD180(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9BF4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD1A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9824
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD1C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D939C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD1E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9264
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD200(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D967C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD220(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D94D4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD240(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D997C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD260(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9CCC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD280(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9B24
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD2A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x5c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D90BC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD2C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x7c]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9754
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD2F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x7c]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D92CC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD320(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x80]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9194
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD350(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x80]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D95AC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD380(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x80]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9404
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD3B0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D99E4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD3D0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9D34
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD3F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9B8C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD410(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D97BC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD430(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9334
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD450(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D91FC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD470(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D9614
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CD490(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D946C
        jmp func_101CB43C
    }
}

extern "C" int D_101E5CC0;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" __declspec(naked) void func_101CD4B0(void) {
    __asm {
        mov ecx, offset D_101E5CC0
        jmp UClass::~UClass
    }
}

extern "C" int D_101E61C8;

extern "C" __declspec(naked) void func_101CD4C0(void) {
    __asm {
        mov ecx, offset D_101E61C8
        jmp func_101C7320
    }
}
