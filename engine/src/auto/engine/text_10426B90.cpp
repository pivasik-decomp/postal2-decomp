/* 3 functions from 0x10426B90 to 0x10426DFB, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 27 (0x10426DA0) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct W27_FA_10426DA0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct W27_POD8_10426DA0 { int a, b; };
template<class T>
struct W27_TA_10426DA0 : public W27_FA_10426DA0 {
    __declspec(dllexport) W27_TA_10426DA0& operator=(const W27_TA_10426DA0& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                new ((T*)Data + idx) T(((T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
template struct W27_TA_10426DA0<W27_POD8_10426DA0>;
