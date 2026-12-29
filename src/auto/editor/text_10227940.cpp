#include "common.h"
__declspec(dllimport) void __cdecl appMemset(void* Dest, int C, int Count);
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" unsigned char* __cdecl func_10227940(int Count, FMemStack* Mem, int, int ElemSize, int Align) {
    unsigned char* p = Mem->PushBytes(Count * ElemSize, Align);
    appMemset(p, 255, Count * ElemSize);
    return p;
}
