/* 1 function from 0x102680B0 to 0x102680E0, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[60]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" void D_1020359E(void*,const void*,int);
void __fastcall func_102680B0(Archive* self,void*,void* buf,int n) {
    int idx=self->Bytes->Add(n); D_1020359E(&(*self->Bytes)(idx),buf,n);
}
