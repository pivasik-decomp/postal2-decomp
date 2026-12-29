/* 1 function from 0x10230D70 to 0x10230DBE, found by Ghidra. */
#include "common.h"

extern "C" {
typedef union __declspec(intrin_type) __declspec(align(16)) __m128 { float f[4]; } __m128;
__m128 _mm_load_ss(const float*);
__m128 _mm_set_ss(float);
__m128 _mm_and_ps(__m128, __m128);
float _mm_cvtss_f32(__m128);
extern float D_102C2374;
extern float D_102BAF34;
extern __m128 D_102C0EB0;
}

struct FVec10230D70 {
    float X;
    float Y;
    float Z;
};

static __inline float Abs10230D70(float f) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_load_ss(&f), D_102C0EB0));
}
int func_10230D70(const FVec10230D70* a, const FVec10230D70* b) {
    float dot = a->X * b->X + a->Y * b->Y + a->Z * b->Z;
    return Abs10230D70(dot - D_102BAF34) <= D_102C2374;
}
