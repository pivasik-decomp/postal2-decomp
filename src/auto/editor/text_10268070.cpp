#include "common.h"
extern "C" int __cdecl mcpy_10268070(void* dst, const void* src, int len);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    T& operator()(int i);
};
struct S_10268070 { char pad[0x40]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" void __fastcall func_10268070(S_10268070* self, int, void* dst, int len) {
    mcpy_10268070(dst, &(*self->Bytes)(self->Pos), len);
    self->Pos += len;
}
