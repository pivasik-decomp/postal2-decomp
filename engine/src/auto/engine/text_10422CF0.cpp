/* 2 functions from 0x10422CF0 to 0x10422E61, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 12 (0x10422CF0) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W12_10422CF0_FA { void* Data; int ArrayNum; int ArrayMax; int Add(int Count, int ElementSize); };
template<class T> struct W12_TA_op_10422CF0 : public W12_10422CF0_FA {
    void Empty(int Slack = 0);
    W12_TA_op_10422CF0& operator=(const W12_TA_op_10422CF0& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++)
                new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
        }
        return *this;
    }
};
struct W12_10422CF0_S { unsigned int d[3]; W12_10422CF0_S(const W12_10422CF0_S&); ~W12_10422CF0_S(); };
struct W12_10422CF0_W { W12_10422CF0_S s; };
void w12_use_10422CF0(W12_TA_op_10422CF0<W12_10422CF0_W>& a, const W12_TA_op_10422CF0<W12_10422CF0_W>& b) { a = b; }
