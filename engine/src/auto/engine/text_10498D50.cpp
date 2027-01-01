/* 11 functions from 0x10498D50 to 0x10499C11, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 4 (0x10499BA0) ---
namespace repack_10499BA0 {
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Pair { float Key; int Value; };
struct Obj {
    char pad[0x18c];
    FArray Arr;
    void func_10499BA0(float Key, int Val);
};
void Obj::func_10499BA0(float Key, int Val) {
    for (int i = 0; i < Arr.ArrayNum; i++) {
        if (((Pair*)Arr.Data)[i].Key == Key) {
            ((Pair*)Arr.Data)[i].Value = Val;
            return;
        }
    }
    int idx = Arr.Add(1, sizeof(Pair));
    ((Pair*)Arr.Data)[idx].Key = Key;
    ((Pair*)Arr.Data)[idx].Value = Val;
}
}
