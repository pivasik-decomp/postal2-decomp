union __declspec(intrin_type) __m128i { __int64 m128i_i64[2]; };
extern "C" __m128i _mm_loadl_epi64(__m128i const*);
extern "C" void _mm_storel_epi64(__m128i*, __m128i);
#pragma intrinsic(_mm_loadl_epi64, _mm_storel_epi64)
struct FSub56 {
    unsigned char b_00;
    int f_04;
    int f_08;
    float f_0c;
    int f_10, f_14, f_18, f_1c;
    float f_20, f_24, f_28;
    int q_2c, q_30;
    int f_34;
    FSub56& operator=(FSub56 O);
};
FSub56& FSub56::operator=(FSub56 O) {
    b_00 = O.b_00; f_04 = O.f_04; f_08 = O.f_08; f_0c = O.f_0c; _mm_storel_epi64((__m128i*)&q_2c, _mm_loadl_epi64((const __m128i*)&O.q_2c)); f_34 = O.f_34; f_1c = O.f_1c; f_20 = O.f_20; f_14 = O.f_14; f_10 = O.f_10; f_24 = O.f_24; f_18 = O.f_18; f_28 = O.f_28;
    return *this;
}
