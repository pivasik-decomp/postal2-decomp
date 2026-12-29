/* 139 functions from 0x1000BFFE to 0x1000CA6B, found by Ghidra. */
#include "common.h"

// Batch 22 Stream 1: 6B ff 25 import thunks
extern "C" {
    __declspec(dllimport) void __cdecl _crt_debugger_hook(void);
    __declspec(dllimport) void __cdecl __crtUnhandledException(void);
    __declspec(dllimport) void __cdecl __crtTerminateProcess(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_1000BFFE(void) { _crt_debugger_hook(); }
    void __cdecl func_1000C004(void) { __crtUnhandledException(); }
    void __cdecl func_1000C00A(void) { __crtTerminateProcess(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_1000C016(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)

extern "C" {
    void (__cdecl* _imp____clean_type_info_names_internal)(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl __clean_type_info_names_internal(void) { _imp____clean_type_info_names_internal(); }
}
#pragma optimize("", on)

extern "C" void __fastcall func_10001670(int, int, int);
extern "C" __declspec(naked) void func_1000C0F5() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,70h
        jmp func_10001670
    }
}

extern "C" void __fastcall func_10001770(int, int, int);
extern "C" __declspec(naked) void func_1000C100() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,7ch
        jmp func_10001770
    }
}

extern "C" void __fastcall func_10001710(int, int, int);
extern "C" __declspec(naked) void func_1000C10B() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,88h
        jmp func_10001710
    }
}

extern "C" void __fastcall func_10001810(int, int, int);
extern "C" __declspec(naked) void func_1000C119() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,94h
        jmp func_10001810
    }
}

extern "C" void __fastcall func_10001670(int, int, int);
extern "C" __declspec(naked) void func_1000C1A5() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,70h
        jmp func_10001670
    }
}

extern "C" void __fastcall func_10001770(int, int, int);
extern "C" __declspec(naked) void func_1000C1B0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,7ch
        jmp func_10001770
    }
}

extern "C" void __fastcall func_10001710(int, int, int);
extern "C" __declspec(naked) void func_1000C1BB() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,88h
        jmp func_10001710
    }
}

extern "C" void __fastcall func_10001810(int, int, int);
extern "C" __declspec(naked) void func_1000C1C9() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,94h
        jmp func_10001810
    }
}

extern "C" void __fastcall func_10001670(int, int, int);
extern "C" __declspec(naked) void func_1000C3B7() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,70h
        jmp func_10001670
    }
}

extern "C" void __fastcall func_10001770(int, int, int);
extern "C" __declspec(naked) void func_1000C3CB() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,7ch
        jmp func_10001770
    }
}

extern "C" void __fastcall func_10001710(int, int, int);
extern "C" __declspec(naked) void func_1000C3DF() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,88h
        jmp func_10001710
    }
}

extern "C" void __fastcall func_10001810(int, int, int);
extern "C" __declspec(naked) void func_1000C3F6() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,94h
        jmp func_10001810
    }
}

extern "C" void __fastcall func_100029F0(int, int, int);
extern "C" __declspec(naked) void func_1000C998() {
    __asm {
        lea ecx,[ebp-84h]
        jmp func_100029F0
    }
}

extern "C" void __fastcall func_10002A90(int, int, int);
extern "C" __declspec(naked) void func_1000C9F0() {
    __asm {
        lea ecx,[ebp-34h]
        jmp func_10002A90
    }
}

extern "C" void __fastcall func_10002A90(int, int, int);
extern "C" __declspec(naked) void func_1000C9F8() {
    __asm {
        lea ecx,[ebp-58h]
        jmp func_10002A90
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };
class UAudioSubsystem { public: virtual __declspec(dllimport) ~UAudioSubsystem(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
class USubsystem { public: virtual __declspec(dllimport) ~USubsystem(); };

extern "C" __declspec(naked) void func_1000C020(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C029(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C050(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C080(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C0B0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x34
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C0E0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UAudioSubsystem::~UAudioSubsystem]
    }
}

extern "C" __declspec(naked) void func_1000C0E9(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x54
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C127(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0xec
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1000C160(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C190(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [UAudioSubsystem::~UAudioSubsystem]
    }
}

extern "C" __declspec(naked) void func_1000C199(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x54
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C1D7(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0xec
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1000C1E6(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C1EF(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C220(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x8]
        add ecx,0x8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C250(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C280(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x34
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C2B0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C2E0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x34
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C340(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C390(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        jmp dword ptr [USubsystem::~USubsystem]
    }
}

extern "C" __declspec(naked) void func_1000C399(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        jmp dword ptr [UAudioSubsystem::~UAudioSubsystem]
    }
}

extern "C" __declspec(naked) void func_1000C3A2(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        add ecx,0x54
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C3AE(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C3C2(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C3D6(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C3ED(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1000C404(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        add ecx,0xec
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_1000C539(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5A0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5A9(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5B2(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5BB(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5C4(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5CD(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5D6(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5DF(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5E8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5F1(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C5FA(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C603(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C60C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C615(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C61E(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C627(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6C0(void) {
    __asm {
        lea ecx,[ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6C9(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6D2(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6DB(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6E4(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6ED(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6F6(void) {
    __asm {
        lea ecx,[ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C6FF(void) {
    __asm {
        lea ecx,[ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C730(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C739(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C742(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C74B(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C754(void) {
    __asm {
        lea ecx,[ebp-0x44]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C75D(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C766(void) {
    __asm {
        lea ecx,[ebp-0x5c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C76F(void) {
    __asm {
        lea ecx,[ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C870(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C980(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x23c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000C98C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x28c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1000CA37(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10002AF0(int);
extern "C" __declspec(naked) void func_1000C520(void) {
    __asm {
        mov eax, dword ptr [ebp-0x18]
        and eax, 0x1
        _emit 0x0f
        _emit 0x84
        _emit 0x0c
        _emit 0x00
        _emit 0x00
        _emit 0x00
        and dword ptr [ebp-0x18], 0xfffffffe
        mov ecx, dword ptr [ebp+0x8]
        jmp func_10002AF0
        ret
    }
}

extern "C" void __fastcall func_1000B6C7(int);
extern "C" int D_1000FD6C;
extern "C" void func_1000B6D6();
extern "C" int D_1000FD38;
extern "C" int D_1000FE1C;
extern "C" int D_1000FCA0;
extern "C" int D_1000FEC4;
extern "C" int D_1000FE48;
extern "C" int D_1000FCC4;
extern "C" int D_1000FDF0;
extern "C" int D_1000FDC4;
extern "C" int D_1000FEA0;
extern "C" int D_1000FD98;
extern "C" int D_1000FE74;
extern "C" int D_100113D8;
extern "C" int D_1000FF28;
extern "C" int D_1000FF90;
extern "C" int D_100100D0;
extern "C" int D_10010E24;
extern "C" int D_10010210;
extern "C" int D_100106A0;
extern "C" int D_10011344;
extern "C" int D_10011274;
extern "C" int D_100112DC;
extern "C" int D_10010F04;
extern "C" int D_10011114;
extern "C" int D_10010DBC;
extern "C" int D_1000FFE8;
extern "C" int D_1001048C;
extern "C" int D_10010E8C;
extern "C" int D_10010D54;
extern "C" int D_10010B14;
extern "C" int D_10010BC4;
extern "C" int D_100109E4;
extern "C" int D_10010278;
extern "C" int D_10010898;
extern "C" int D_10010348;
extern "C" int D_1001117C;
extern "C" int D_10010638;
extern "C" int D_10010FDC;
extern "C" int D_100102E0;
extern "C" int D_100110AC;
extern "C" int D_100101A8;
extern "C" int D_10010CEC;
extern "C" int D_10010C84;
extern "C" int D_10011044;
extern "C" int D_10010900;
extern "C" int D_10010764;
extern "C" int D_10010F6C;
extern "C" int D_100111D4;

extern "C" __declspec(naked) void func_1000C035(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FD6C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C059(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FD38
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C089(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FE1C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C0BC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FCA0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C136(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FEC4
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C169(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FE48
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C1F8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FCC4
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C22C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FDF0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C25C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FDC4
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C28C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FEA0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C2BC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FD98
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C2EC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FE74
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C310(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x140]
        xor ecx,eax
        call func_1000B6C7
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100113D8
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C349(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FF28
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C370(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FF90
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C413(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x30]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100100D0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C460(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010E24
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C480(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x30]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010210
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C4A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100106A0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C4C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10011344
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C4E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10011274
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C500(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100112DC
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C542(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x34]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010F04
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C560(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10011114
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C580(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010DBC
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C630(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1000FFE8
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C650(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x78]
        xor ecx,eax
        call func_1000B6C7
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1001048C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C680(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010E8C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C6A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010D54
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C708(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x78]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010B14
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C778(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x6c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010BC4
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C7A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xd0]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100109E4
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C7C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010278
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C7E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x6c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010898
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C800(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010348
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C820(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x104]
        xor ecx,eax
        call func_1000B6C7
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_1001117C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C850(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010638
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C879(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010FDC
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C8A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100102E0
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C8C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100110AC
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C8E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100101A8
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C900(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010CEC
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C920(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010C84
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C940(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10011044
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C960(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010900
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C9A3(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x320]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010764
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000C9D0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x3c]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_10010F6C
        jmp func_1000B6D6
    }
}

extern "C" __declspec(naked) void func_1000CA40(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc4]
        xor ecx,eax
        call func_1000B6C7
        mov eax, offset D_100111D4
        jmp func_1000B6D6
    }
}

extern "C" int D_100151C8;
class __declspec(dllimport) UClass { public: virtual ~UClass(); };

extern "C" __declspec(naked) void func_1000CA60(void) {
    __asm {
        mov ecx, offset D_100151C8
        jmp UClass::~UClass
    }
}
