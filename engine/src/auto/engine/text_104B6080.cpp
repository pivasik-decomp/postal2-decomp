/* 6 functions from 0x104B6080 to 0x104B6672, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 33 (0x104B6560) ---
struct _w33_t_104B6560 {};
inline void* __cdecl operator new(unsigned int, _w33_t_104B6560, void* p) { return p; }
namespace w33_104B6560 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(); ~FArray();
};
struct __declspec(dllimport) UObject {
    UObject(); virtual ~UObject(); void AddToRoot(); int p[9];
};
struct TArr : FArray {};
struct C_104B6560 : UObject {
    TArr a28;
    C_104B6560() { AddToRoot(); }
};
void ic_104B6560(void* X) { new (_w33_t_104B6560(), X) C_104B6560(); }
}
