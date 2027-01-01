/* 7 functions from 0x104860F0 to 0x10486899, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x10486800) ---
namespace repack_10486800 {
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct TArray : public FArray {
    TArray& operator=(const TArray& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                T* p = (T*)((char*)Data + Add(1, sizeof(T)) * sizeof(T));
                if (p) *p = ((T*)Other.Data)[i];
            }
        }
        return *this;
    }
};
struct Obj {
    int pad0;
    int Arr[0x4000];
    int f10004;
    TArray<int> List;
    Obj& operator=(const Obj& Other);
};
Obj& Obj::operator=(const Obj& Other) {
    for (int i = 0; i < 0x4000; i++) Arr[i] = Other.Arr[i];
    f10004 = Other.f10004;
    List = Other.List;
    return *this;
}
}
