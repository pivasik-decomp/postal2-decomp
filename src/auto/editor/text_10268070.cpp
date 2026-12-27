/* 1 function from 0x10268070 to 0x1026809C, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct Archive { char pad[64]; TArray<unsigned char>* Bytes; int Pos; };
extern "C" void D_1020359E(void*,const void*,int);
void __fastcall func_10268070(Archive* self,void*,void* buf,int n) {
    D_1020359E(buf,&(*self->Bytes)(self->Pos),n); self->Pos+=n;
}
