/* 1 function from 0x11113270 to 0x11113391, found by Ghidra. */
#include "common.h"

extern "C" {
typedef union __declspec(intrin_type) __declspec(align(16)) __m128 { float f[4]; } __m128;
typedef union __declspec(intrin_type) __declspec(align(16)) __m128i { int i[4]; } __m128i;
typedef struct __declspec(intrin_type) __declspec(align(16)) __m128d { double d[2]; } __m128d;
__m128 _mm_load_ss(const float*);
__m128 _mm_set_ss(float);
__m128 _mm_and_ps(__m128,__m128);
float _mm_cvtss_f32(__m128);
__m128d _mm_cvtps_pd(__m128);
__m128 _mm_cvtpd_ps(__m128d);
__m128d _mm_and_pd(__m128d,__m128d);
void _mm_store_ss(float*,__m128);
__m128i _mm_loadu_si128(const __m128i*);
__m128i _mm_loadl_epi64(const __m128i*);
void _mm_storeu_si128(__m128i*,__m128i);
void _mm_storel_epi64(__m128i*,__m128i);
}
#define U32AT(p,o) (*reinterpret_cast<u32*>((p)+(o)))
#define CU32AT(p,o) (*reinterpret_cast<const u32*>((p)+(o)))
#define COPYBIT(o,b) U32AT(self,o)^=(U32AT(self,o)^CU32AT(other,o))&(b)
class UViewport {public: char storage[0x188]; __declspec(dllimport) UViewport(const UViewport&); };
extern int D_11121A48,D_11121B24,D_11121B30;
struct func_11113270 : UViewport {
    char extra[0x74];
    func_11113270(const func_11113270&);
};
func_11113270::func_11113270(const func_11113270& rhs): UViewport(rhs) {
    char* self=reinterpret_cast<char*>(this); const char* other=reinterpret_cast<const char*>(&rhs);
    U32AT(self,0)=(u32)&D_11121A48;
    U32AT(self,0x28)=(u32)&D_11121B24;
    U32AT(self,0x2c)=(u32)&D_11121B30;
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
    struct Pair { u32 v[2]; }; struct Quad {u32 v[4];};
    *reinterpret_cast<Quad*>(self+0x1c0) = *reinterpret_cast<const Quad*>(other+0x1c0);
    *reinterpret_cast<u32*>(self+0x1d0) = *reinterpret_cast<const u32*>(other+0x1d0);
    *reinterpret_cast<Quad*>(self+0x1d4) = *reinterpret_cast<const Quad*>(other+0x1d4);
    *reinterpret_cast<Quad*>(self+0x1e4) = *reinterpret_cast<const Quad*>(other+0x1e4);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(self+0x1f4),_mm_loadl_epi64(reinterpret_cast<const __m128i*>(other+0x1f4)));
}
