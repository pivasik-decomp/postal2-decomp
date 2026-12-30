#pragma once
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
extern "C" __m128i _mm_load_si128(const __m128i*);
extern "C" __m128i _mm_srli_si128(__m128i,int);
extern "C" int _mm_cvtsi128_si32(__m128i);
