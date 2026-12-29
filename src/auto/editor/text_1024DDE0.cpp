struct Big_DDE0 { char Data[260]; };
struct __declspec(dllimport) FA_DDE0 {
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct TA_DDE0 : FA_DDE0 {
    TA_DDE0& CopyFrom(const TA_DDE0& Other);
};
inline void* operator new(unsigned, void* p) { return p; }
TA_DDE0& TA_DDE0::CopyFrom(const TA_DDE0& Other) {
    if (this != &Other) {
        for (int i = 0; i < Other.ArrayNum; ++i) {
            int idx = Add(1, 260);
            Big_DDE0* p = (Big_DDE0*)Data + idx;
            if (p) new(p) Big_DDE0(((Big_DDE0*)Other.Data)[i]);
        }
    }
    return *this;
}
