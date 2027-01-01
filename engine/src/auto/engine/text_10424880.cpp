/* 3 functions from 0x10424880 to 0x10424AE8, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 Wave 26 (0x10424A70) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) W26_FA_24A70 { void* Data; int ArrayNum; int ArrayMax; int Add(int Count, int ElementSize); };
template<class T> struct W26_TA_24A70 : public W26_FA_24A70 {
    void Empty_CC(int Slack);
    __declspec(dllexport) W26_TA_24A70& operator=(const W26_TA_24A70& Other) {
        if (this != &Other) {
            Empty_CC(Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                new((T*)Data + idx) T(((T*)Other.Data)[i]);
            }
        }
        return *this;
    }
};
struct W26_E24 { unsigned char _d[0x24]; W26_E24(const W26_E24&); };
template struct W26_TA_24A70<W26_E24>;
// --- repacked from Worker 5 Wave 26 (0x10424980) ---
class __declspec(dllimport) W5_FArray_10424980 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count = 1, int ElementSize = 0);
    W5_FArray_10424980(int InNum, int ElementSize);
    ~W5_FArray_10424980();
};
struct S_103F97B0_W5 {
    unsigned char d[0x1c];
    S_103F97B0_W5(const S_103F97B0_W5&);
    ~S_103F97B0_W5();
};
struct Elem_10424980 {
    int f00;
    S_103F97B0_W5 f04;
    int f20, f24, f28;
    Elem_10424980(const Elem_10424980& o) : f00(o.f00), f04(o.f04), f20(o.f20), f24(o.f24), f28(o.f28) {}
    ~Elem_10424980();
};
struct TArr_10424980 : public W5_FArray_10424980 {
    void Empty(int Slack);
    TArr_10424980& operator=(const TArr_10424980& o);
};
TArr_10424980& TArr_10424980::operator=(const TArr_10424980& o) {
    if (this != &o) {
        Empty(o.ArrayNum);
        for (int i = 0; i < o.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem_10424980));
            new ((Elem_10424980*)Data + idx) Elem_10424980(((Elem_10424980*)o.Data)[i]);
        }
    }
    return *this;
}
