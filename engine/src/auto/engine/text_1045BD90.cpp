/* 4 functions from 0x1045BD90 to 0x1045BF32, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x1045BE10) ---
struct _w33_t_1045BE10 {};
inline void* __cdecl operator new(unsigned int, _w33_t_1045BE10, void* p) { return p; }
namespace w33_1045BE10 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(int ENoInit); ~FArray();
};
struct __declspec(dllimport) UObject {
    UObject(); virtual ~UObject(); int p[9];
};
struct TArr : FArray {
    TArr(int e) : FArray(e) {}
    ~TArr() {}
};
struct B_1045BE10 : UObject {
    char p28[0x0C];
    B_1045BE10() {}
};
struct C_1045BE10 : B_1045BE10 {
    TArr a34;
    C_1045BE10() : a34(0) {}
};
void ic_1045BE10(void* X) { new (_w33_t_1045BE10(), X) C_1045BE10(); }
}
