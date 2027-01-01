/* 7 functions from 0x1045CE90 to 0x1045D282, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x1045CE90) ---
struct _w33_t_1045CE90 {};
inline void* __cdecl operator new(unsigned int, _w33_t_1045CE90, void* p) { return p; }
namespace w33_1045CE90 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(); ~FArray();
};
struct __declspec(dllimport) UObject {
    UObject(); virtual ~UObject(); int p[9];
};
struct Sub_1045CE90 { Sub_1045CE90(); ~Sub_1045CE90(); };
struct TArr : FArray {};
struct C_1045CE90 : UObject {
    TArr a28;
    Sub_1045CE90 s34;
    C_1045CE90() {}
};
void ic_1045CE90(void* X) { new (_w33_t_1045CE90(), X) C_1045CE90(); }
}
