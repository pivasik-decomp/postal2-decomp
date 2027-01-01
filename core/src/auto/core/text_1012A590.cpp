// --- repacked from src/auto/core/w254_func_1012A890.cpp (0x1012A890) ---
typedef unsigned char BYTE;
extern "C" BYTE* D_101F9778;
extern "C" int D_101F977C;
template<class T> static inline T Max(const T A, const T B) {
    return (A >= B) ? A : B;
}
extern "C" int __cdecl func_1012A890(const int* A, const int* B) {
    BYTE* pA = D_101F9778 + *A;
    BYTE* pB = D_101F9778 + *B;
    for (int Len = D_101F977C - Max(*A, *B); Len > 0; Len--) {
        if (*pA < *pB) return -1;
        if (*pA > *pB) return 1;
        pA++;
        pB++;
    }
    return *A - *B;
}
