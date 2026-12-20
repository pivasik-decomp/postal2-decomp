#include "common.h"

class FMemMark {
public:
    __declspec(dllimport) FMemMark(void);
};
class C_10227670 {
public:
    int a, b;
    FMemMark m;
    C_10227670 *func_10227670();
};
inline void *__cdecl operator new(unsigned int, void *p) { return p; }
extern "C" __declspec(dllimport) void __fastcall __imp___0FMemMark__QAE_XZ(void* self);
C_10227670 *C_10227670::func_10227670() {
    __imp___0FMemMark__QAE_XZ((char*)this + 8);
    return this;
}
