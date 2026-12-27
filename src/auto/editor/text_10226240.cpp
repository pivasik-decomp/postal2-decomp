/* 1 function from 0x10226240 to 0x10226286, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[60]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" void D_1020359E(void*,const void*,int);
void __fastcall func_10226240(Archive* self,void*,void* buf,int n) {
    if(self->Pos+n>self->Bytes->ArrayNum) self->Bytes->Add(self->Pos+n-self->Bytes->ArrayNum); D_1020359E(&(*self->Bytes)(self->Pos),buf,n); self->Pos+=n;
}
