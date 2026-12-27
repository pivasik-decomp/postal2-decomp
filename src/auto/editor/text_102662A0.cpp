/* 1 function from 0x102662A0 to 0x102662C4, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[64]; TArray<unsigned char>* Bytes; int Pos; };
Archive* __fastcall func_102662A0(Archive* self,void*,unsigned int* out) {
    *out=*reinterpret_cast<unsigned int*>(&(*self->Bytes)(self->Pos));
    self->Pos+=4;
    return self;
}
