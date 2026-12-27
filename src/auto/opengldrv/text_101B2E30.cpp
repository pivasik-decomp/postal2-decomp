/* 9 functions from 0x101B2E30 to 0x101B3C42, found by Ghidra. */
#include "common.h"
#include "material_state.h"

void *func_101B2E30(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101B2790(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2880(void *);
    void *result = func_101B2790((fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B2790((fallback && node->child ? node->child->GetFallback() : node->child));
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

void *func_101B30C0(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2850(void *);
    void *func_101B2880(void *);
    void *result = func_101B2850((fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B2850((fallback && node->child ? node->child->GetFallback() : node->child));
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

void *func_101B3350(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2880(void *);
    void *func_101B28B0(void *);
    void *result = func_101B28B0((fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B28B0((fallback && node->child ? node->child->GetFallback() : node->child));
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

void *func_101B35E0(char *device, MaterialNode *src, ModifierState *state, int fallback) {
    void *func_101B2730(void *);
    void *func_101B27C0(void *);
    void *func_101B27F0(void *);
    void *func_101B2820(void *);
    void *func_101B2880(void *);
    void *func_101B28E0(void *);
    void *result = func_101B28E0((fallback && src ? src->GetFallback() : src));
    if (result) return result;
    MaterialNode *node = (MaterialNode *)func_101B27F0((fallback && src ? src->GetFallback() : src));
    while (node) {
        result = func_101B28E0((fallback && node->child ? node->child->GetFallback() : node->child));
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

#ifndef DOT_W6_GL_OBJECT_FACTORY_DECL
#define DOT_W6_GL_OBJECT_FACTORY_DECL
class UStruct { public: __declspec(dllimport) int IsChildOf(const UStruct*) const; };
class UClass : public UStruct {};
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UPackage;
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass*,UObject*,FName,unsigned long,UObject*,FOutputDevice*,int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
class UOpacityModifier {public: __declspec(dllimport) static UClass* StaticClass();};
class UTexMatrix {public: __declspec(dllimport) static UClass* StaticClass();};
extern const char D_101CE634[],D_101CF788[];
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
#endif
UObject* func_101B3870(UClass* kind,UObject* outer,FName name,unsigned long flags) {
    if(!kind->IsChildOf(UOpacityModifier::StaticClass())) appFailAssert(D_101CF788,D_101CE634,0x20e);
    if(outer==(UObject*)-1) outer=reinterpret_cast<UObject*>(UObject::GetTransientPackage());
    return UObject::StaticConstructObject(kind,outer,name,flags,0,GError,0);
}

#ifndef DOT_W6_GL_OBJECT_FACTORY_DECL
#define DOT_W6_GL_OBJECT_FACTORY_DECL
class UStruct { public: __declspec(dllimport) int IsChildOf(const UStruct*) const; };
class UClass : public UStruct {};
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UPackage;
class UObject {
public:
    __declspec(dllimport) static UPackage* GetTransientPackage();
    __declspec(dllimport) static UObject* StaticConstructObject(UClass*,UObject*,FName,unsigned long,UObject*,FOutputDevice*,int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
class UOpacityModifier {public: __declspec(dllimport) static UClass* StaticClass();};
class UTexMatrix {public: __declspec(dllimport) static UClass* StaticClass();};
extern const char D_101CE634[],D_101CF788[];
__declspec(dllimport) void appFailAssert(const char*,const char*,int);
#endif
UObject* func_101B38D0(UClass* kind,UObject* outer,FName name,unsigned long flags) {
    if(!kind->IsChildOf(UTexMatrix::StaticClass())) appFailAssert(D_101CF788,D_101CE634,0x20e);
    if(outer==(UObject*)-1) outer=reinterpret_cast<UObject*>(UObject::GetTransientPackage());
    return UObject::StaticConstructObject(kind,outer,name,flags,0,GError,0);
}
