#include "common.h"
extern "C" void __cdecl mzero_10227980(void* p, int size);
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" unsigned char* __cdecl func_10227980(int Count, FMemStack* Mem, int, int ElemSize, int Align) {
    unsigned char* p = Mem->PushBytes(Count * ElemSize, Align);
    mzero_10227980(p, Count * ElemSize);
    return p;
}
