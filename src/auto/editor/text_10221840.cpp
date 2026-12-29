#include "common.h"
__declspec(dllimport) unsigned long __cdecl appMemCrc(const void* Data, int Length, unsigned long CRC);
template<typename T> class __declspec(dllimport) TArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    const T& operator()(int i) const;
};
extern "C" unsigned long __stdcall func_10221840(const TArray<unsigned char>* Arr, int Offset) {
    int len = Arr->ArrayNum - Offset;
    if (len >= 10) len = 10;
    return appMemCrc(&(*Arr)(Offset), len, 0) & 0x3FFFFF;
}
