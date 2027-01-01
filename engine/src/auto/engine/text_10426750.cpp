/* 2 functions from 0x10426750 to 0x104268E7, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 5 Wave 26 (0x10426750) ---
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count = 1, int ElementSize = 0);
    ~FArray();
};
struct S_103DFD10 {
    unsigned char d[0x0c];
    S_103DFD10(const S_103DFD10&);
    ~S_103DFD10();
};
struct Elem_10426750 {
    S_103DFD10 f04;
    int f10, f14, f18, f1c;
    Elem_10426750(const Elem_10426750& o) : f04(o.f04), f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c) {}
    virtual ~Elem_10426750();
};
struct TArr_10426750 : public FArray {
    void Empty(int Slack);
    TArr_10426750& operator=(const TArr_10426750& o);
};
TArr_10426750& TArr_10426750::operator=(const TArr_10426750& o) {
    if (this != &o) {
        Empty(o.ArrayNum);
        for (int i = 0; i < o.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem_10426750));
            new ((Elem_10426750*)Data + idx) Elem_10426750(((Elem_10426750*)o.Data)[i]);
        }
    }
    return *this;
}
