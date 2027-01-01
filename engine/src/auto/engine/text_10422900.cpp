/* 2 functions from 0x10422900 to 0x10422A55, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 5 Wave 26 (0x10422900) ---
inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) W5_FArray_10422900 {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count = 1, int ElementSize = 0);
    W5_FArray_10422900(int InNum, int ElementSize);
    ~W5_FArray_10422900();
};
struct S_103E4080_W5 {
    unsigned char d[0x0c];
    S_103E4080_W5(const S_103E4080_W5&);
    ~S_103E4080_W5();
};
struct Elem_10422900 {
    int f00;
    S_103E4080_W5 f04;
    Elem_10422900(const Elem_10422900& o) : f00(o.f00), f04(o.f04) {}
    ~Elem_10422900();
};
struct TArr_10422900 : public W5_FArray_10422900 {
    void Empty(int Slack);
    TArr_10422900& operator=(const TArr_10422900& o);
};
TArr_10422900& TArr_10422900::operator=(const TArr_10422900& o) {
    if (this != &o) {
        Empty(o.ArrayNum);
        for (int i = 0; i < o.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem_10422900));
            new ((Elem_10422900*)Data + idx) Elem_10422900(((Elem_10422900*)o.Data)[i]);
        }
    }
    return *this;
}
