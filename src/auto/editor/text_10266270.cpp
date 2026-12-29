#include "common.h"
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    T& operator()(int i);
};
struct S_10266270 { char pad[0x40]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" S_10266270* __fastcall func_10266270(S_10266270* self, int, int* v) {
    *v = *(int*)&(*self->Bytes)(self->Pos);
    self->Pos += 4;
    return self;
}
