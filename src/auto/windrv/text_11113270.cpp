#include "common.h"

extern "C" {
typedef union __declspec(intrin_type) __declspec(align(16)) __m128i { int i[4]; } __m128i;
__m128i _mm_loadl_epi64(const __m128i*);
void _mm_storel_epi64(__m128i*, __m128i);
}
#define U32AT(p,o) (*reinterpret_cast<u32*>((p)+(o)))
class UViewport {
public:
    char storage[0x188];
    __declspec(dllimport) UViewport(const UViewport&);
};
extern "C" int D_11121A48;
extern "C" int D_11121B24;
extern "C" int D_11121B30;
struct Quad { u32 v[4]; };

extern "C" char* __fastcall func_11113270(char* self, void*, const char* other) {
    reinterpret_cast<UViewport*>(self)->UViewport::UViewport(*reinterpret_cast<const UViewport*>(other));
    U32AT(self, 0) = (u32)&D_11121A48;
    U32AT(self, 0x28) = (u32)&D_11121B24;
    U32AT(self, 0x2c) = (u32)&D_11121B30;
    *reinterpret_cast<u32*>(self+0x188) = *reinterpret_cast<const u32*>(other+0x188);
    *reinterpret_cast<u32*>(self+0x18c) = *reinterpret_cast<const u32*>(other+0x18c);
    *reinterpret_cast<u32*>(self+0x190) = *reinterpret_cast<const u32*>(other+0x190);
    *reinterpret_cast<u32*>(self+0x194) = *reinterpret_cast<const u32*>(other+0x194);
    *reinterpret_cast<u32*>(self+0x198) = *reinterpret_cast<const u32*>(other+0x198);
    *reinterpret_cast<u32*>(self+0x19c) = *reinterpret_cast<const u32*>(other+0x19c);
    *reinterpret_cast<u32*>(self+0x1a0) = *reinterpret_cast<const u32*>(other+0x1a0);
    *reinterpret_cast<u32*>(self+0x1a4) = *reinterpret_cast<const u32*>(other+0x1a4);
    *reinterpret_cast<u32*>(self+0x1a8) = *reinterpret_cast<const u32*>(other+0x1a8);
    *reinterpret_cast<u32*>(self+0x1ac) = *reinterpret_cast<const u32*>(other+0x1ac);
    *reinterpret_cast<u32*>(self+0x1b0) = *reinterpret_cast<const u32*>(other+0x1b0);
    *reinterpret_cast<u32*>(self+0x1b4) = *reinterpret_cast<const u32*>(other+0x1b4);
    *reinterpret_cast<u32*>(self+0x1b8) = *reinterpret_cast<const u32*>(other+0x1b8);
    *reinterpret_cast<u32*>(self+0x1bc) = *reinterpret_cast<const u32*>(other+0x1bc);
    *reinterpret_cast<Quad*>(self+0x1c0) = *reinterpret_cast<const Quad*>(other+0x1c0);
    *reinterpret_cast<u32*>(self+0x1d0) = *reinterpret_cast<const u32*>(other+0x1d0);
    *reinterpret_cast<Quad*>(self+0x1d4) = *reinterpret_cast<const Quad*>(other+0x1d4);
    *reinterpret_cast<Quad*>(self+0x1e4) = *reinterpret_cast<const Quad*>(other+0x1e4);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(self+0x1f4), _mm_loadl_epi64(reinterpret_cast<const __m128i*>(other+0x1f4)));
    return self;
}
