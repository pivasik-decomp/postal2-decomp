/* 1 function from 0x1028D310 to 0x1028D352, found by Ghidra. */
#include "common.h"

template<class T> class TArray { public:
    T* Data; int ArrayNum,ArrayMax;
    __declspec(dllimport) int Add(int Count);
    __declspec(dllimport) T& operator()(int Index);
};
struct BufferOwner {char pad[0x48]; TArray<unsigned char> Bytes;};
struct Layer {char pad[0x98]; BufferOwner* Owner;};
struct Archive {char pad[0x3c]; Layer* Target;};
extern "C" void D_1020359E(void*,const void*,int);
void __fastcall func_1028D310(Archive* self,void*,void* buf,int n) {
    int idx=self->Target->Owner->Bytes.Add(n);
    D_1020359E(&self->Target->Owner->Bytes(idx),buf,n);
}
