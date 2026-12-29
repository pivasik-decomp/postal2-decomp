#include "common.h"
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count = 1);
    T& operator()(int i);
};
struct S_102662D0 { char pad[0x3c]; TArray<unsigned char>* Bytes; };
extern "C" S_102662D0* __fastcall func_102662D0(S_102662D0* self, int, const int* v) {
    int idx = self->Bytes->Add(4);
    *(int*)&(*self->Bytes)(idx) = *v;
    return self;
}
