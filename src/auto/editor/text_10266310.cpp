#include "common.h"
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count = 1);
    T& operator()(int i);
};
struct S_10266310 { char pad[0x3c]; TArray<unsigned char>* Bytes; };
extern "C" S_10266310* __fastcall func_10266310(S_10266310* self, int, const int* v) {
    int idx = self->Bytes->Add(4);
    *(int*)&(*self->Bytes)(idx) = *v;
    return self;
}
