/* 2 functions from 0x10423660 to 0x104237CE, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 5 Wave 26 (0x10423660) ---
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) W5_FArray_10423660 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count = 1, int ElementSize = 0);
    W5_FArray_10423660(int InNum, int ElementSize);
    ~W5_FArray_10423660();
};
struct S_103E6450_W5 {
    unsigned char d[0x18];
    S_103E6450_W5(const S_103E6450_W5&);
    ~S_103E6450_W5();
};
struct Pod10_10423660 { int d[4]; };
struct Elem_10423660 {
    Pod10_10423660 f00;
    S_103E6450_W5 f10;
    Elem_10423660(const Elem_10423660& o) : f00(o.f00), f10(o.f10) {}
    ~Elem_10423660();
};
struct TArr_10423660 : public W5_FArray_10423660 {
    void Empty(int Slack);
    TArr_10423660& operator=(const TArr_10423660& o);
};
TArr_10423660& TArr_10423660::operator=(const TArr_10423660& o) {
    if (this != &o) {
        Empty(o.ArrayNum);
        for (int i = 0; i < o.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem_10423660));
            new ((Elem_10423660*)Data + idx) Elem_10423660(((Elem_10423660*)o.Data)[i]);
        }
    }
    return *this;
}
