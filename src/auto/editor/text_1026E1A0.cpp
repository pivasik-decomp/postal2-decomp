#include "common.h"
class __declspec(dllimport) FMemStack {
public:
    unsigned char* PushBytes(int AllocSize, int Align);
};
extern "C" unsigned char* __cdecl func_1026E1A0(FMemStack* Mem, int Count, int Align) {
    return Mem->PushBytes(36 * Count, Align);
}
