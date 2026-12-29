#include "common.h"
extern "C" int __cdecl mcpy_1028D310(void* dst, const void* src, int len);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count = 1);
    T& operator()(int i);
};
struct Inner_1028D310 {
    char pad[0x48];
    TArray<unsigned char> Bytes;
};
struct Outer_1028D310 {
    char pad[0x98];
    Inner_1028D310* Inner;
};
struct S_1028D310 {
    char pad[0x3c];
    Outer_1028D310* Outer;
};
extern "C" int __fastcall func_1028D310(S_1028D310* self, int, const void* src, int len) {
    int idx = self->Outer->Inner->Bytes.Add(len);
    return mcpy_1028D310(&self->Outer->Inner->Bytes(idx), src, len);
}
