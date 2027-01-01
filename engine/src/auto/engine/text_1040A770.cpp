/* 21 functions from 0x1040A770 to 0x1040B720, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 15 (0x1040A770) ---
class __declspec(dllimport) FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    FArray(int InNum, int ElementSize);
    ~FArray();
};

struct W15_1040A770_TAWord : public FArray {
    W15_1040A770_TAWord(const W15_1040A770_TAWord& o) : FArray(o.ArrayNum, 2) {
        for (int i = 0; i < ArrayNum; i++)
            ((unsigned short*)Data)[i] = ((unsigned short*)o.Data)[i];
    }
};

struct W15_1040A770_O {
    W15_1040A770_TAWord a;
    int b;
    __declspec(dllexport) W15_1040A770_O(const W15_1040A770_O& o) : a(o.a), b(o.b) {}
};
