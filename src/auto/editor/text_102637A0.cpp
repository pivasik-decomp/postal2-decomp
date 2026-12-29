#include "common.h"
extern "C" int __cdecl mcpy_102637A0(void* dst, const void* src, int len);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    T& operator()(int i);
};
struct S_102637A0 { char pad[0x3c]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" void __fastcall func_102637A0(S_102637A0* self, int, void* dst, int len) {
    mcpy_102637A0(dst, &(*self->Bytes)(self->Pos), len);
    self->Pos += len;
}
