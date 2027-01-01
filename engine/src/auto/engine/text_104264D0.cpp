/* 2 functions from 0x104264D0 to 0x10426676, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 12 (0x104264D0) ---
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl appMemcpy(void*, const void*, int);
struct __declspec(dllimport) W12_104264D0_FA { void* Data; int ArrayNum; int ArrayMax; W12_104264D0_FA(int InNum, int ElementSize); int Add(int Count, int ElementSize); ~W12_104264D0_FA(); };
struct W12_104264D0_TAByte : public W12_104264D0_FA {
    W12_104264D0_TAByte(const W12_104264D0_TAByte& Other) : W12_104264D0_FA(Other.ArrayNum, 1) {
        appMemcpy(Data, Other.Data, ArrayNum);
    }
};
template<class T> struct W12_TA_op_104264D0 : public W12_104264D0_FA {
    void Empty(int Slack = 0);
    W12_TA_op_104264D0& operator=(const W12_TA_op_104264D0& Other) {
        if (this != &Other) {
            Empty(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++)
                new ((T*)Data + Add(1, sizeof(T))) T(((const T*)Other.Data)[i]);
        }
        return *this;
    }
};
struct W12_104264D0_E { int a; W12_104264D0_TAByte b; int c; };
void w12_use_104264D0(W12_TA_op_104264D0<W12_104264D0_E>& a, const W12_TA_op_104264D0<W12_104264D0_E>& b) { a = b; }
