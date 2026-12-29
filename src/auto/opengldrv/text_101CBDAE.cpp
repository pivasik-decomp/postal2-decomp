/* 180 functions from 0x101CBDAE to 0x101CCD99, found by Ghidra. */
#include "common.h"

extern "C" void func_101CBDBA(void) {
    extern int D_101E6500;
    int func_101CBDDE(...);
    func_101CBDDE((int)&D_101E6500);
}

extern "C" void func_101CCCA0(void) {
    extern volatile unsigned int D_101E61D4;
    unsigned int value=D_101E61D4;
    D_101E61D4=value & ~1u;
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
    void __cdecl func_101CBDAE(void) { _initterm(); }
    void __cdecl func_101CBDB4(void) { _initterm_e(); }
    void __cdecl func_101CBDC6(void) { _except_handler4_common(); }
    void __cdecl func_101CBDCC(void) { _crt_debugger_hook(); }
    void __cdecl func_101CBDD2(void) { __crtUnhandledException(); }
    void __cdecl func_101CBDD8(void) { __crtTerminateProcess(); }
    void __cdecl func_101CBDDE(void) { __clean_type_info_names_internal(); }
}
#pragma optimize("", on)

// Batch 22 Stream 1 (stdcall+purecall): 6B ff 25 import thunks
extern "C" {
    extern void (__stdcall* const _imp__IsProcessorFeaturePresent)(int);
}
#pragma optimize("y", on)
extern "C" {
    void __stdcall func_101CBDE4(int a0) { _imp__IsProcessorFeaturePresent(a0); }
}
#pragma optimize("", on)

extern "C" void __fastcall func_101B1A30(int, int, int);
extern "C" __declspec(naked) void func_101CBE20() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,23614h
        jmp func_101B1A30
    }
}

extern "C" void __fastcall func_101B1B50(int, int, int);
extern "C" __declspec(naked) void func_101CBEA9() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0c4h
        jmp func_101B1B50
    }
}

extern "C" void __fastcall func_101B1A20(int, int, int);
extern "C" __declspec(naked) void func_101CBEB7() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,27cf8h
        jmp func_101B1A20
    }
}

extern "C" void __fastcall func_101C7320(int, int, int);
extern "C" __declspec(naked) void func_101CBEF0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C7320
    }
}

extern "C" void __fastcall func_101B1A30(int, int, int);
extern "C" __declspec(naked) void func_101CBF3C() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,23614h
        jmp func_101B1A30
    }
}

extern "C" void __fastcall func_101B1B50(int, int, int);
extern "C" __declspec(naked) void func_101CBFB9() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0c4h
        jmp func_101B1B50
    }
}

extern "C" void __fastcall func_101B1A20(int, int, int);
extern "C" __declspec(naked) void func_101CBFC7() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,27cf8h
        jmp func_101B1A20
    }
}

extern "C" char func_101B1B40[];
extern "C" void __stdcall func_101CB358(int, int, int, int);
extern "C" __declspec(naked) void func_101CBFD5() {
    __asm {
        push offset func_101B1B40
        push 8h
        push 0b4h
        mov eax,dword ptr [ebp-10h]
        add eax,27d28h
        push eax
        call func_101CB358
        ret
    }
}

extern "C" void __fastcall func_101B1980(int, int, int);
extern "C" __declspec(naked) void func_101CBFFF() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,28324h
        jmp func_101B1980
    }
}

extern "C" void __fastcall func_101B1A30(int, int, int);
extern "C" __declspec(naked) void func_101CC029() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,23614h
        jmp func_101B1A30
    }
}

extern "C" char func_101B1B40[];
extern "C" void __stdcall func_101CB358(int, int, int, int);
extern "C" __declspec(naked) void func_101CC060() {
    __asm {
        push offset func_101B1B40
        push 8h
        push 0b4h
        mov eax,dword ptr [ebp-14h]
        add eax,3ch
        push eax
        call func_101CB358
        ret
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC1D8() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC1E3() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC1EE() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC2C8() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC2D3() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC2EA() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC2F5() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC300() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC339() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC366() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC371() {
    __asm {
        lea ecx,[ebp-1a0h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC37C() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC387() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC392() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC3E8() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC428() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC433() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC43E() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC449() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CC454() {
    __asm {
        lea ecx,[ebp-11ch]
        jmp func_101B3F70
    }
}

extern "C" void __fastcall func_101B1B50(int, int, int);
extern "C" __declspec(naked) void func_101CC499() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0c4h
        jmp func_101B1B50
    }
}

extern "C" void __fastcall func_101B1A20(int, int, int);
extern "C" __declspec(naked) void func_101CC4A7() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,27cf8h
        jmp func_101B1A20
    }
}

extern "C" char func_101B1B40[];
extern "C" void __stdcall func_101CB358(int, int, int, int);
extern "C" __declspec(naked) void func_101CC4B5() {
    __asm {
        push offset func_101B1B40
        push 8h
        push 0b4h
        mov eax,dword ptr [ebp-10h]
        add eax,27d28h
        push eax
        call func_101CB358
        ret
    }
}

extern "C" void __fastcall func_101B1980(int, int, int);
extern "C" __declspec(naked) void func_101CC4DF() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,28324h
        jmp func_101B1980
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CC880() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C1EF0
    }
}

extern "C" void func_101C1EF0();
extern "C" __declspec(naked) void func_101CC8B0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp func_101C1EF0
    }
}

extern "C" void __fastcall func_101B1A30(int, int, int);
extern "C" __declspec(naked) void func_101CC8FC() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,23614h
        jmp func_101B1A30
    }
}

extern "C" void __fastcall func_101B1A50(int, int, int);
extern "C" __declspec(naked) void func_101CC90A() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,23bf8h
        jmp func_101B1A50
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCBC0() {
    __asm {
        mov eax,dword ptr [ebp-4a0h]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCBCE() {
    __asm {
        mov eax,dword ptr [ebp-4a0h]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCBDC() {
    __asm {
        mov eax,dword ptr [ebp-4a0h]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCC40() {
    __asm {
        mov eax,dword ptr [ebp-1ch]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCC4B() {
    __asm {
        mov eax,dword ptr [ebp-1ch]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void func_101B1DA0();
extern "C" __declspec(naked) void func_101CCC56() {
    __asm {
        mov eax,dword ptr [ebp-1ch]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_101B3F70(int, int, int);
extern "C" __declspec(naked) void func_101CCCBA() {
    __asm {
        lea ecx,[ebp-98h]
        jmp func_101B3F70
    }
}

template<class T> class TArray { public: ~TArray(); };
class FArray { public: __declspec(dllimport) ~FArray(); };
class FMatrix { public: __declspec(dllimport) ~FMatrix(); };
class URenderDevice { public: virtual __declspec(dllimport) ~URenderDevice(); };
template<> __declspec(dllimport) TArray<unsigned char>::~TArray();
typedef TArray<unsigned char> _TArrayE;
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_101CBDF0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_101CBE50(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x14
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CBE5C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x54
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CBE68(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x94
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CBEA0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [URenderDevice::~URenderDevice]
    }
}

extern "C" __declspec(naked) void func_101CBEC5(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x282cc
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_101CBEF8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_101CBF70(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x14
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CBF7C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x54
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CBFB0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [URenderDevice::~URenderDevice]
    }
}

extern "C" __declspec(naked) void func_101CBFF0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x282cc
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_101CC0A0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x68
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC0D0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x10
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC100(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x14
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC10C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x54
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC118(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x94
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC1D0(void) {
    __asm {
        lea ecx,[ebp+0x14]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC230(void) {
    __asm {
        lea ecx,[ebp+0x14]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC260(void) {
    __asm {
        lea ecx,[ebp-0x50]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CC290(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC2C0(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC2DE(void) {
    __asm {
        lea ecx,[ebp-0x2ec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CC30B(void) {
    __asm {
        lea ecx,[ebp-0x2ec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CC39D(void) {
    __asm {
        lea ecx,[ebp-0x2ec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CC3A9(void) {
    __asm {
        lea ecx,[ebp-0x2ec]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CC3E0(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC420(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp func_101B3F70
    }
}

extern "C" __declspec(naked) void func_101CC490(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [URenderDevice::~URenderDevice]
    }
}

extern "C" __declspec(naked) void func_101CC4D0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x282cc
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_101CC640(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CC649(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CC670(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CC67B(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CC6B0(void) {
    __asm {
        mov eax,dword ptr [ebp+0xc]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CC888(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x30
        jmp dword ptr [_TArrayE::~_TArrayE]
    }
}

extern "C" __declspec(naked) void func_101CC940(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_101CC9B0(void) {
    __asm {
        lea ecx,[ebp-0x54]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CCB80(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CCB8B(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CCB96(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call func_101B1DA0
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_101CCCAE(void) {
    __asm {
        lea ecx,[ebp-0xc4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101CCCF0(void) {
    __asm {
        lea ecx,[ebp-0xa4]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" __declspec(naked) void func_101CCD90(void) {
    __asm {
        lea ecx,[ebp+0xc]
        jmp dword ptr [FMatrix::~FMatrix]
    }
}

extern "C" void __fastcall func_101B1BE0(int);

extern "C" __declspec(naked) void func_101CBF20(void) {
    __asm {
        push offset func_101B1BE0
        push 0x80
        push 0x46c
        mov eax, dword ptr [ebp-0x10]
        add eax, 0x10
        push eax
        call func_101CB358
        ret
    }
}

extern "C" __declspec(naked) void func_101CC00D(void) {
    __asm {
        push offset func_101B1BE0
        push 0x80
        push 0x46c
        mov eax, dword ptr [ebp-0x14]
        add eax, 0x10
        push eax
        call func_101CB358
        ret
    }
}

extern "C" __declspec(naked) void func_101CC317(void) {
    __asm {
        mov eax, dword ptr [ebp-0x2cc]
        and eax, 0x1
        _emit 0x0f
        _emit 0x84
        _emit 0x12
        _emit 0x00
        _emit 0x00
        _emit 0x00
        and dword ptr [ebp-0x2cc], 0xfffffffe
        lea ecx, [ebp-0x1a0]
        jmp func_101B3F70
        ret
    }
}

extern "C" __declspec(naked) void func_101CC344(void) {
    __asm {
        mov eax, dword ptr [ebp-0x2cc]
        and eax, 0x4
        _emit 0x0f
        _emit 0x84
        _emit 0x12
        _emit 0x00
        _emit 0x00
        _emit 0x00
        and dword ptr [ebp-0x2cc], 0xfffffffb
        lea ecx, [ebp-0x224]
        jmp func_101B3F70
        ret
    }
}

extern "C" __declspec(naked) void func_101CC8E0(void) {
    __asm {
        push offset func_101B1BE0
        push 0x80
        push 0x46c
        mov eax, dword ptr [ebp-0x10]
        add eax, 0x10
        push eax
        call func_101CB358
        ret
    }
}

extern "C" void __fastcall func_101CB42C(int);
extern "C" int D_101D7010;
extern "C" void func_101CB43C();
extern "C" int D_101D7114;
extern "C" int D_101D70B4;
extern "C" int D_101D71BC;
extern "C" int D_101D7044;
extern "C" int D_101D70E8;
extern "C" int D_101D7078;
extern "C" int D_101D7138;
extern "C" int D_101D72D4;
extern "C" int D_101D7250;
extern "C" int D_101D727C;
extern "C" int D_101D7310;
extern "C" int D_101D7224;
extern "C" int D_101D7784;
extern "C" int D_101D771C;
extern "C" int D_101D7378;
extern "C" int D_101D7658;
extern "C" int D_101D76B4;
extern "C" int D_101D72A8;
extern "C" int D_101D7568;
extern "C" int D_101D73D0;
extern "C" int D_101D74F8;
extern "C" int D_101D75C0;
extern "C" int D_101D77FC;
extern "C" int D_101D8070;
extern "C" int D_101D7B7C;
extern "C" int D_101D790C;
extern "C" int D_101D7974;
extern "C" int D_101D79DC;
extern "C" int D_101D7EA8;
extern "C" int D_101D7D1C;
extern "C" int D_101D7AAC;
extern "C" int D_101D7CB4;
extern "C" int D_101D8244;
extern "C" int D_101D7E04;
extern "C" int D_101D7D8C;
extern "C" int D_101D7B14;
extern "C" int D_101D80D8;
extern "C" int D_101D7A44;
extern "C" int D_101D81A8;
extern "C" int D_101D8210;
extern "C" int D_101D8008;
extern "C" int D_101D7BE4;
extern "C" int D_101D78A4;
extern "C" int D_101D7C4C;
extern "C" int D_101D8140;
extern "C" int D_101D7FA0;
extern "C" int D_101D82A4;
extern "C" int D_101D82D0;
extern "C" int D_101D82F4;
extern "C" int D_101D8270;
extern "C" int D_101D8524;
extern "C" int D_101D8F1C;
extern "C" int D_101D8FF4;
extern "C" int D_101D8F84;
extern "C" int D_101D8CA4;
extern "C" int D_101D8BAC;
extern "C" int D_101D8D0C;
extern "C" int D_101D8D74;
extern "C" int D_101D83EC;
extern "C" int D_101D85F4;
extern "C" int D_101D858C;
extern "C" int D_101D872C;
extern "C" int D_101D8B10;
extern "C" int D_101D8A10;
extern "C" int D_101D8794;
extern "C" int D_101D8A90;
extern "C" int D_101D86C4;
extern "C" int D_101D8828;
extern "C" int D_101D8E4C;
extern "C" int D_101D8454;
extern "C" int D_101D8920;
extern "C" int D_101D8EB4;

extern "C" __declspec(naked) void func_101CBDF9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7010
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBE2E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7114
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBE77(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D70B4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBED4(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D71BC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBF01(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7044
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBF4A(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D70E8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CBF88(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7078
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC037(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7138
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC079(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D72D4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC0AC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7250
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC0DC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D727C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC127(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7310
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC150(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7224
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC170(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x34]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7784
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC190(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D771C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC1B0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7378
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC1F9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x160]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7658
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC238(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D76B4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC269(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x54]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x4]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D72A8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC298(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7568
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC3B5(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2f8]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D73D0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC3F3(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc4]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D74F8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC45F(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1b8]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D75C0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC4ED(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D77FC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC510(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x48]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8070
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC530(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7B7C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC550(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D790C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC570(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x428]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7974
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC5A0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D79DC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC5C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x34]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7EA8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC5E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7D1C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC600(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7AAC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC620(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7CB4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC654(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8244
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC686(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7E04
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC6BB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7D8C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC6E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x11c]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7B14
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC710(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D80D8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC730(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7A44
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC750(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D81A8
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC770(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8210
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC790(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x620]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8008
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC7C0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x178]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7BE4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC7F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D78A4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC810(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7C4C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC830(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8140
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC850(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x634]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D7FA0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC894(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D82A4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC8B8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D82D0
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC918(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D82F4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC949(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8270
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC970(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8524
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC990(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x70]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8F1C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC9B9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x60]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8FF4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CC9E0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xd0]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8F84
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCA10(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8CA4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCA30(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x68]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8BAC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCA60(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8D0C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCAC0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8D74
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCAE0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D83EC
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCB20(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x40]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D85F4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCB40(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D858C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCB60(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D872C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCBA1(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8B10
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCBEA(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x4b4]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8A10
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCC20(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8794
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCC61(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8A90
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCC80(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x50]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D86C4
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCCC5(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc8]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8828
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCCFC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xf4]
        xor ecx,eax
        call func_101CB42C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8E4C
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCD30(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8454
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCD50(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8920
        jmp func_101CB43C
    }
}

extern "C" __declspec(naked) void func_101CCD70(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_101CB42C
        mov eax, offset D_101D8EB4
        jmp func_101CB43C
    }
}
