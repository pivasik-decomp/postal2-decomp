#include "common.h"
extern "C" int __cdecl mcpy_102637E0(void* dst, const void* src, int len);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count = 1);
    T& operator()(int i);
};
struct S_102637E0 {
    char pad[0x3c];
    TArray<unsigned char>* Bytes;
    int Pos;
};
extern "C" void __fastcall func_102637E0(S_102637E0* self, int, const void* src, int len) {
    self->Bytes->Add(len);
    mcpy_102637E0(&(*self->Bytes)(self->Pos), src, len);
    self->Pos += len;
}
