/* 32 functions from 0x101B1F40 to 0x101B2E2F, found by Ghidra. */
#include "common.h"

class UClass;
class UBitmapMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UColorModifier {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UCombiner {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UConstantMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UFinalBlend {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UOpacityModifier {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UShader {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UTexModifier {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UTexture {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UVertexColor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UModifier {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};
struct C_101B2320 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u64 func_101B2320(void);
};
struct C_101B2410 {
    char pad0[0x14];
    int unk14;
    int func_101B2410(void);
};

struct C_101B23C0 {
    char pad0[0x10];
    int unk10;
    int func_101B23C0(void);
};

struct C_101B23B0 {
    char pad0[0xC];
    int unkC;
    int func_101B23B0(void);
};


void __stdcall func_101B22F0(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}

u64 C_101B2320::func_101B2320(void) {
    return *(u64 *)&unk4;
}

int __stdcall func_101B2330(int a0) {
    return 0;
}

int func_101B2390(void) {
    return 2;
}

int C_101B23B0::func_101B23B0(void) {
    return unkC;
}

int C_101B23C0::func_101B23C0(void) {
    return unk10;
}

int func_101B23D0(void) {
    return 65532;
}

int C_101B2410::func_101B2410(void) {
    return unk14;
}

void __stdcall func_101B24C0(int a0) {
}

int func_101B24D0(void) {
    extern int D_101E5CC0;
    return (int)&D_101E5CC0;
}

int __stdcall func_101B26E0(int a0, int a1, int a2) {
    extern int D_101E548C;
    D_101E548C = a0;
    return 1;
}

UBitmapMaterial *func_101B2700(UObject *src) {
    return src && src->IsA(UBitmapMaterial::StaticClass()) ? (UBitmapMaterial *)src : NULL;
}

UColorModifier *func_101B2730(UObject *src) {
    return src && src->IsA(UColorModifier::StaticClass()) ? (UColorModifier *)src : NULL;
}

UCombiner *func_101B2760(UObject *src) {
    return src && src->IsA(UCombiner::StaticClass()) ? (UCombiner *)src : NULL;
}

UConstantMaterial *func_101B2790(UObject *src) {
    return src && src->IsA(UConstantMaterial::StaticClass()) ? (UConstantMaterial *)src : NULL;
}

UFinalBlend *func_101B27C0(UObject *src) {
    return src && src->IsA(UFinalBlend::StaticClass()) ? (UFinalBlend *)src : NULL;
}

void* func_101B27F0(void* Src) {
    return Src && ((UObject *)Src)->IsA(UModifier::StaticClass()) ? Src : NULL;
}

UOpacityModifier *func_101B2820(UObject *src) {
    return src && src->IsA(UOpacityModifier::StaticClass()) ? (UOpacityModifier *)src : NULL;
}

UShader *func_101B2850(UObject *src) {
    return src && src->IsA(UShader::StaticClass()) ? (UShader *)src : NULL;
}

UTexModifier *func_101B2880(UObject *src) {
    return src && src->IsA(UTexModifier::StaticClass()) ? (UTexModifier *)src : NULL;
}

UTexture *func_101B28B0(UObject *src) {
    return src && src->IsA(UTexture::StaticClass()) ? (UTexture *)src : NULL;
}

UVertexColor *func_101B28E0(UObject *src) {
    return src && src->IsA(UVertexColor::StaticClass()) ? (UVertexColor *)src : NULL;
}

