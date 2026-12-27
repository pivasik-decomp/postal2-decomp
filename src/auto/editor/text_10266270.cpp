/* 1 function from 0x10266270 to 0x10266294, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[64]; TArray<unsigned char>* Bytes; int Pos; };
Archive* __fastcall func_10266270(Archive* self,void*,unsigned int* out) {
    *out=*reinterpret_cast<unsigned int*>(&(*self->Bytes)(self->Pos));
    self->Pos+=4;
    return self;
}
