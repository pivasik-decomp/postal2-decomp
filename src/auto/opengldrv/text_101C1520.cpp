/* 26 functions from 0x101C1520 to 0x101C246D, found by Ghidra. */
#include "common.h"
#include "material_state.h"
#include "transfer_malloc.h"

class UClass;
class UMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UParticleMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UTerrainMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};
struct C_101C2060 {
    char pad0[0x24];
    int unk24;
    int func_101C2060(void);
};

struct C_101C1EE0 {
    C_101C1EE0* func_101C1EE0(void);
};


UMaterial *func_101C1520(UObject *src) {
    return src && src->IsA(UMaterial::StaticClass()) ? (UMaterial *)src : NULL;
}

UParticleMaterial *func_101C1550(UObject *src) {
    return src && src->IsA(UParticleMaterial::StaticClass()) ? (UParticleMaterial *)src : NULL;
}

UTerrainMaterial *func_101C1580(UObject *Src) {
    return Src && Src->IsA(UTerrainMaterial::StaticClass()) ? (UTerrainMaterial *)Src : NULL;
}

void *func_101C15B0(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101C1550(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2880(void *);
    void *result = func_101C1550((fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101C1550((fallback && node->child ? node->child->GetFallback() : node->child));
        node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
    }
    if (result && state) {
        int first = 1;
        node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
        while (node) {
            if (node->HasFallback() && fallback)
                state->fallback = node;
            MaterialNode *tex = (MaterialNode *)func_101B2880(node);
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
            MaterialNode *blend = (MaterialNode *)func_101B27C0(node);
            if (blend) {
                state->blend = 1;
                state->style = blend->mode;
                state->depthWrite = blend->flags & 1;
                state->depthTest = (blend->flags >> 1) & 1;
                state->alphaTest = (blend->flags >> 2) & 1;
                state->twoSided = (blend->flags >> 3) & 1;
                state->alpha = blend->alpha;
            }
            MaterialNode *color = (MaterialNode *)func_101B2730(node);
            if (color) {
                state->color = 1;
                state->alphaBlend |= (color->flags >> 1) & 1;
                state->twoSided |= color->flags & 1;
                state->tint = color->color;
            }
            MaterialNode *opacity = (MaterialNode *)func_101B2820(node);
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

void *func_101C1840(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2880(void *);
    void *result = func_101C1580((UObject *)(fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101C1580((UObject *)(fallback && node->child ? node->child->GetFallback() : node->child));
        node = (MaterialNode *)func_101B27F0((fallback && node->child ? node->child->GetFallback() : node->child));
    }
    if (result && state) {
        int first = 1;
        node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
        while (node) {
            if (node->HasFallback() && fallback)
                state->fallback = node;
            MaterialNode *tex = (MaterialNode *)func_101B2880(node);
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
            MaterialNode *blend = (MaterialNode *)func_101B27C0(node);
            if (blend) {
                state->blend = 1;
                state->style = blend->mode;
                state->depthWrite = blend->flags & 1;
                state->depthTest = (blend->flags >> 1) & 1;
                state->alphaTest = (blend->flags >> 2) & 1;
                state->twoSided = (blend->flags >> 3) & 1;
                state->alpha = blend->alpha;
            }
            MaterialNode *color = (MaterialNode *)func_101B2730(node);
            if (color) {
                state->color = 1;
                state->alphaBlend |= (color->flags >> 1) & 1;
                state->twoSided |= color->flags & 1;
                state->tint = color->color;
            }
            MaterialNode *opacity = (MaterialNode *)func_101B2820(node);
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

C_101C1EE0* C_101C1EE0::func_101C1EE0(void) {
    return this;
}

void func_101C1EF0(void) {
    int func_101C7600(...);
    func_101C7600();
}

void *__fastcall func_101C1F70(void *self, void *, unsigned flags) {
    void __fastcall func_101C73C0(void *);
    func_101C73C0(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

void *__fastcall func_101C1FA0(void *self, void *, unsigned flags) {
    void __fastcall func_101C7470(void *);
    func_101C7470(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

void *__fastcall func_101C1FD0(void *self, void *, unsigned flags) {
    void __fastcall func_101C7890(void *);
    func_101C7890(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

void *__fastcall func_101C2000(void *self, void *, unsigned flags) {
    void __fastcall func_101C7960(void *);
    func_101C7960(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

void *__fastcall func_101C2030(void *self, void *, unsigned flags) {
    void __fastcall func_101C7A10(void *);
    func_101C7A10(self);
    if (flags & 1) GMalloc->Free(self);
    return self;
}

int C_101C2060::func_101C2060(void) {
    return unk24;
}

