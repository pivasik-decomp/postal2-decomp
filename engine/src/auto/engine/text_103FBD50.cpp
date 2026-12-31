union __declspec(intrin_type) __m128i { __int64 m128i_i64[2]; };
extern "C" __m128i _mm_loadl_epi64(__m128i const*);
extern "C" void _mm_storel_epi64(__m128i*, __m128i);
#pragma intrinsic(_mm_loadl_epi64, _mm_storel_epi64)

struct Base {
    int f_04;
    int f_08;
    virtual void v();
    Base(const Base& O) : f_04(O.f_04) { f_04 = O.f_04; f_08 = O.f_08; }
};
struct Der : public Base {
    int q_0c, q_10;
    int f_14;
    int q_18, q_1c;
    int f_20;
    virtual void v();
    Der(const Der& O);
};
Der::Der(const Der& O) : Base(O) {
    _mm_storel_epi64((__m128i*)&q_0c, _mm_loadl_epi64((const __m128i*)&O.q_0c));
    f_14 = O.f_14;
    _mm_storel_epi64((__m128i*)&q_18, _mm_loadl_epi64((const __m128i*)&O.q_18));
    f_20 = O.f_20;
}
