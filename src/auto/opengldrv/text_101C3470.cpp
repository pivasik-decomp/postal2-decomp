/* 21 functions from 0x101C3470 to 0x101C4406, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

class FPlane {
public:
    f32 X, Y, Z, W;
    __declspec(dllimport) FPlane __thiscall operator*(f32 Scale) const;
};

class FColor {
public:
    u32 DWColor;
    __declspec(dllimport) FColor(const FPlane &P);
    __declspec(dllimport) FPlane __thiscall Plane(void) const;
};

struct S_101C3CB0_sub {
    u8 pad0[0x174];
    u32 unk174;
    u8 pad178[0x18];
    FColor unk190;
};

class C_101C3CB0 {
public:
    u32 unk0;
    u32 unk4;
    u8 pad8[0x23608];
    S_101C3CB0_sub *RenDev;
    void func_101C3CB0(FColor Color);
};

undefined4 func_101C3470(void)
{
  return 0;
}

undefined4 func_101C3480(void)
{
  return 1;
}

void __stdcall func_101C3B90(int a0, int a1) {
}

void C_101C3CB0::func_101C3CB0(FColor Color) {
    try {
        if (RenDev->unk174) {
            Color = FColor(Color.Plane() * 0.5f);
        }
        RenDev->unk190 = Color;
        unk4 = 1;
    } catch (const wchar_t *Err) {
        throw Err;
    }
}


extern "C" const wchar_t D_101D4900[];
extern "C" const wchar_t D_101CE62C[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern "C" void __stdcall func_101CB502(int, int);
extern "C" __declspec(naked) void func_101C3D36() {
    __asm {
        push offset D_101D4900
        push offset D_101CE62C
        call dword ptr [appUnwindf]
        add esp, 8
        push 0
        push 0
        call func_101CB502
        mov eax, dword ptr [ebp+8]
        mov ecx, dword ptr [esi+23610h]
        mov dword ptr [ecx+190h], eax
        mov dword ptr [esi+4], 1
        mov ecx, dword ptr [ebp-0Ch]
        mov dword ptr fs:[0], ecx
        pop ecx
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret 4
    }
}
