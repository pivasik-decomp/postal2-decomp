/* 1 function from 0x10266310 to 0x10266339, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[60]; TArray<unsigned char>* Bytes; int Pos; };
Archive* __fastcall func_10266310(Archive* self,void*,const unsigned int* val) {
    int idx=self->Bytes->Add(4);
    *reinterpret_cast<unsigned int*>(&(*self->Bytes)(idx))=*val;
    return self;
}
