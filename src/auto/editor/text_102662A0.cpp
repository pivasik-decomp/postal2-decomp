#include "common.h"
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    T& operator()(int i);
};
struct S_102662A0 { char pad[0x40]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" S_102662A0* __fastcall func_102662A0(S_102662A0* self, int, int* v) {
    *v = *(int*)&(*self->Bytes)(self->Pos);
    self->Pos += 4;
    return self;
}
