#include "common.h"
extern "C" int __cdecl mcpy_102680B0(void* dst, const void* src, int len);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count = 1);
    T& operator()(int i);
};
struct S_102680B0 {
    char pad[0x3c];
    TArray<unsigned char>* Bytes;
};
extern "C" int __fastcall func_102680B0(S_102680B0* self, int, const void* src, int len) {
    int idx = self->Bytes->Add(len);
    return mcpy_102680B0(&(*self->Bytes)(idx), src, len);
}
