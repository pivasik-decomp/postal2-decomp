union __declspec(intrin_type) __declspec(align(16)) __m128i {
    __int64 m128i_i64[2];
};
extern "C" __m128i _mm_loadl_epi64(__m128i const*);
extern "C" void _mm_storel_epi64(__m128i*, __m128i);
#pragma intrinsic(_mm_loadl_epi64, _mm_storel_epi64)
struct FBase { int a, b, c; FBase& operator=(const FBase& O); };
struct FObj : public FBase {
    int f_0c, f_10, f_14, f_18;
    FObj& operator=(const FObj& O);
};
FObj& FObj::operator=(const FObj& O) {
    FBase::operator=(O);
    _mm_storel_epi64((__m128i*)&f_0c, _mm_loadl_epi64((const __m128i*)&O.f_0c));
    f_14 = O.f_14;
    f_18 = O.f_18;
    return *this;
}
