/* 32 functions from 0x101B1F40 to 0x101B2E2F, found by Ghidra. */
#include "common.h"
#include "material_state.h"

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
    __declspec(dllimport) static void operator delete(void*,unsigned int);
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

void func_101B2420(void *p) {
    void __fastcall func_101BA390(void *);
    if (p) func_101BA390(p);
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

void *func_101B2910(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *result = func_101B2700((UObject *)(fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B2700((UObject *)(fallback && node->child ? node->child->GetFallback() : node->child));
        node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
    }
    if (result && state) {
        int first = 1;
        node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
        while (node) {
            if (node->HasFallback() && fallback)
                state->fallback = node;
            MaterialNode *tex = (MaterialNode *)func_101B2880((UObject *)node);
            if (tex) {
                char *viewport = *(char **)(device + 0x23c08);
                char *actor = *(char **)(viewport + 0x30);
                char *world = *(char **)(actor + 0x80);
                FMatrix *matrix = tex->GetMatrix(*(float *)(world + 0x2c4));
                if (matrix) {
                    state->transform = 1;
                    state->matrix *= *matrix;
                }
                if (first && tex->mode != 13) {
                    state->transform = 1;
                    state->source = tex->mode;
                    state->dimension = ((unsigned char *)tex)[0x3d];
                    state->projected = tex->flags & 1;
                    first = 0;
                }
            }
            MaterialNode *blend = (MaterialNode *)func_101B27C0((UObject *)node);
            if (blend) {
                state->blend = 1;
                state->style = blend->mode;
                state->depthWrite = blend->flags & 1;
                state->depthTest = (blend->flags >> 1) & 1;
                state->alphaTest = (blend->flags >> 2) & 1;
                state->twoSided = (blend->flags >> 3) & 1;
                state->alpha = blend->alpha;
            }
            MaterialNode *color = (MaterialNode *)func_101B2730((UObject *)node);
            if (color) {
                state->color = 1;
                state->alphaBlend |= (color->flags >> 1) & 1;
                state->twoSided |= color->flags & 1;
                state->tint = color->color;
            }
            MaterialNode *opacity = (MaterialNode *)func_101B2820((UObject *)node);
            if (opacity) {
                state->opacity = 1;
                state->opacityMap = opacity->opacity;
                state->overrideOpacity = opacity->flags & 1;
            }
            node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
        }
    }
    return result;
}

void *func_101B2BA0(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *result = func_101B2760((UObject *)(fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B2760((UObject *)(fallback && node->child ? node->child->GetFallback() : node->child));
        node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
    }
    if (result && state) {
        int first = 1;
        node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
        while (node) {
            if (node->HasFallback() && fallback)
                state->fallback = node;
            MaterialNode *tex = (MaterialNode *)func_101B2880((UObject *)node);
            if (tex) {
                char *viewport = *(char **)(device + 0x23c08);
                char *actor = *(char **)(viewport + 0x30);
                char *world = *(char **)(actor + 0x80);
                FMatrix *matrix = tex->GetMatrix(*(float *)(world + 0x2c4));
                if (matrix) {
                    state->transform = 1;
                    state->matrix *= *matrix;
                }
                if (first && tex->mode != 13) {
                    state->transform = 1;
                    state->source = tex->mode;
                    state->dimension = ((unsigned char *)tex)[0x3d];
                    state->projected = tex->flags & 1;
                    first = 0;
                }
            }
            MaterialNode *blend = (MaterialNode *)func_101B27C0((UObject *)node);
            if (blend) {
                state->blend = 1;
                state->style = blend->mode;
                state->depthWrite = blend->flags & 1;
                state->depthTest = (blend->flags >> 1) & 1;
                state->alphaTest = (blend->flags >> 2) & 1;
                state->twoSided = (blend->flags >> 3) & 1;
                state->alpha = blend->alpha;
            }
            MaterialNode *color = (MaterialNode *)func_101B2730((UObject *)node);
            if (color) {
                state->color = 1;
                state->alphaBlend |= (color->flags >> 1) & 1;
                state->twoSided |= color->flags & 1;
                state->tint = color->color;
            }
            MaterialNode *opacity = (MaterialNode *)func_101B2820((UObject *)node);
            if (opacity) {
                state->opacity = 1;
                state->opacityMap = opacity->opacity;
                state->overrideOpacity = opacity->flags & 1;
            }
            node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
        }
    }
    return result;
}

void __stdcall func_101B23A0(int* out, int) { *out=0; }

class FArray {
public: void* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) void Remove(int Index,int Count,int ElementSize);
};
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
extern const char D_101CE43C[],D_101CE5F4[],D_101CE600[],D_101CE610[];
void __fastcall func_101B2440(FArray* self,void*,int index,int count) {
    if(index<0) appFailAssert(D_101CE5F4,D_101CE43C,0x210);
    if(index>self->ArrayNum) appFailAssert(D_101CE600,D_101CE43C,0x211);
    if(index+count>self->ArrayNum) appFailAssert(D_101CE610,D_101CE43C,0x212);
    self->Remove(index,count,4);
}

template<class T> class TArray { public: __declspec(dllimport) T& operator()(int); };
extern "C" void __cdecl func_101B24E0(void*,const void*,int);
void __fastcall func_101B23E0(void* self,void*,void* dst) {
    unsigned char* p=static_cast<unsigned char*>(self);
    int count=*reinterpret_cast<int*>(p+0x10);
    func_101B24E0(dst,&(*reinterpret_cast<TArray<unsigned char>*>(p+0x1c))(0),count);
}

#include "transfer_malloc.h"
class DotNativeDelete_func_101B2280 {
public: void func_101B1C50(); void* func_101B2280(unsigned int flags);
};
void __stdcall func_101CB358(DotNativeDelete_func_101B2280*,unsigned int,int,void (DotNativeDelete_func_101B2280::*)());
void* DotNativeDelete_func_101B2280::func_101B2280(unsigned int flags) {
    if(flags&2) {
        int* base=reinterpret_cast<int*>(this)-1;
        func_101CB358(this,0x28354,*base,&DotNativeDelete_func_101B2280::func_101B1C50);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    func_101B1C50();
    if(flags&1) UObject::operator delete(this,0x28354);
    return this;
}


extern "C" int* _imp__GIsSSE;

extern "C" __declspec(naked) void __cdecl func_101B24E0(void* Dest, const void* Src, int Count) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        push esi
        push edi
        mov eax, dword ptr [_imp__GIsSSE]
        cmp dword ptr [eax], 0
        je L_no_sse

        mov ecx, [ebp+0x10]
        mov edi, [ebp+0x08]
        mov esi, [ebp+0x0C]
        mov ebx, ecx
        cld
        cmp ecx, 0x40
        jb L_small
        cmp ecx, 0x8000
        jbe L_do_align
        cmp ecx, 0x10000
        jbe L_copy64

    L_do_align:
        mov ecx, 8
        sub ecx, edi
        and ecx, 7
        sub ebx, ecx
        neg ecx
        add ecx, offset L_align_end
        jmp ecx
        nop
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
        movsb
    L_align_end:
    L_copy64:
        mov ecx, ebx
        shr ecx, 6
        je L_rem
        cmp ecx, 0x400
        jae L_nt_check
        jmp L_loop1
        align 16
    L_loop1:
        prefetchnta byte ptr [esi+0x238]
        movq mm0, qword ptr [esi]
        movq mm1, qword ptr [esi+0x8]
        movq qword ptr [edi], mm0
        movq qword ptr [edi+0x8], mm1
        movq mm2, qword ptr [esi+0x10]
        movq mm3, qword ptr [esi+0x18]
        movq qword ptr [edi+0x10], mm2
        movq qword ptr [edi+0x18], mm3
        movq mm0, qword ptr [esi+0x20]
        movq mm1, qword ptr [esi+0x28]
        movq qword ptr [edi+0x20], mm0
        movq qword ptr [edi+0x28], mm1
        movq mm2, qword ptr [esi+0x30]
        movq mm3, qword ptr [esi+0x38]
        movq qword ptr [edi+0x30], mm2
        movq qword ptr [edi+0x38], mm3
        add esi, 0x40
        add edi, 0x40
        dec ecx
        jne L_loop1
    L_rem:
        mov ecx, ebx
    L_small:
        shr ecx, 2
        and ecx, 0xF
        neg ecx
        add ecx, offset L_tail
        jmp ecx
    L_nt_check:
        cmp ecx, 0xC50
        jae L_big_nt
    L_nt_entry:
        or ecx, ecx
        je L_rem
        align 16
    L_loop2:
        prefetchnta byte ptr [esi+0x238]
        movq mm0, qword ptr [esi]
        add edi, 0x40
        movq mm1, qword ptr [esi+0x8]
        add esi, 0x40
        movq mm2, qword ptr [esi-0x30]
        movntq qword ptr [edi-0x40], mm0
        movq mm0, qword ptr [esi-0x28]
        movntq qword ptr [edi-0x38], mm1
        movq mm1, qword ptr [esi-0x20]
        movntq qword ptr [edi-0x30], mm2
        movq mm2, qword ptr [esi-0x18]
        movntq qword ptr [edi-0x28], mm0
        movq mm0, qword ptr [esi-0x10]
        movntq qword ptr [edi-0x20], mm1
        movq mm1, qword ptr [esi-0x8]
        movntq qword ptr [edi-0x18], mm2
        movntq qword ptr [edi-0x10], mm0
        dec ecx
        movntq qword ptr [edi-0x8], mm1
        jne L_loop2
        jmp L_rem
    L_big_nt:
        cmp ecx, 0x80
        jl L_nt_entry
        mov eax, 0x40
        add esi, 0x2000
        jmp L_pre_loop
        _emit 0x8d
        _emit 0xa4
        _emit 0x24
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L_pre_loop:
        mov edx, dword ptr [esi-0x40]
        mov edx, dword ptr [esi-0x80]
        sub esi, 0x80
        dec eax
        jne L_pre_loop
        mov eax, 0x80
        jmp L_big_loop
        _emit 0x8d
        _emit 0xa4
        _emit 0x24
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x00
        _emit 0x8d
        _emit 0x49
        _emit 0x00
    L_big_loop:
        movq mm0, qword ptr [esi]
        movq mm1, qword ptr [esi+0x8]
        movq mm2, qword ptr [esi+0x10]
        movq mm3, qword ptr [esi+0x18]
        movq mm4, qword ptr [esi+0x20]
        movq mm5, qword ptr [esi+0x28]
        movq mm6, qword ptr [esi+0x30]
        movq mm7, qword ptr [esi+0x38]
        add esi, 0x40
        movntq qword ptr [edi], mm0
        movntq qword ptr [edi+0x8], mm1
        movntq qword ptr [edi+0x10], mm2
        movntq qword ptr [edi+0x18], mm3
        movntq qword ptr [edi+0x20], mm4
        movntq qword ptr [edi+0x28], mm5
        movntq qword ptr [edi+0x30], mm6
        movntq qword ptr [edi+0x38], mm7
        add edi, 0x40
        dec eax
        jne L_big_loop
        sub ecx, 0x80
        jmp L_big_nt
        align 4
    L_dwords:
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
        movsd
    L_tail:
        mov ecx, ebx
        and ecx, 3
        je L_emms
        rep movsb
    L_emms:
        emms
        sfence
        jmp L_done
    L_no_sse:
        mov ecx, [ebp+0x10]
        mov esi, [ebp+0x0C]
        mov edi, [ebp+0x08]
        mov ebx, ecx
        shr ecx, 2
        and ebx, 3
        rep movsd
        mov ecx, ebx
        rep movsb
    L_done:
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
    }
}

extern "C" __declspec(naked) void __fastcall func_101B2340(void*, void*, void*) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp+0x08]
        push ebx
        push esi
        push edi
        mov ebx, ecx
        xor esi, esi
        mov edi, 0x1555
    L12:
        movzx edx, si
        lea eax, [eax+0x0c]
        mov word ptr [eax-0x0c], dx
        add esi, 4
        lea ecx, [edx+1]
        mov word ptr [eax-0x0a], cx
        lea ecx, [edx+2]
        mov word ptr [eax-0x08], cx
        mov word ptr [eax-0x06], dx
        mov word ptr [eax-0x04], cx
        lea ecx, [edx+3]
        mov word ptr [eax-0x02], cx
        dec edi
        jne L12
        pop edi
        mov dword ptr [ebx+0x0c], esi
        pop esi
        pop ebx
        pop ebp
        ret 4
    }
}
