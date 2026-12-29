#include "common.h"
extern "C" void __cdecl mzero_10264A20(void* p, int size);
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" unsigned char* __cdecl func_10264A20(FMemStack* Mem, int Size, int Align) {
    unsigned char* p = Mem->PushBytes(Size, Align);
    mzero_10264A20(p, Size);
    return p;
}
