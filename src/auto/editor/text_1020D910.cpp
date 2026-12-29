struct FBP_D910 {
    char Pad[24];
    FBP_D910(const FBP_D910& o);
};
struct __declspec(dllimport) FA_D910 {
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct TA_D910 : FA_D910 {
    void Empty(int Slack);
    TA_D910& CopyFrom(const TA_D910& Other);
};
inline void* operator new(unsigned, void* p) { return p; }
TA_D910& TA_D910::CopyFrom(const TA_D910& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; ++i) {
            FBP_D910* p = &((FBP_D910*)Data)[Add(1, 24)];
            if (p) new(p) FBP_D910(((FBP_D910*)Other.Data)[i]);
        }
    }
    return *this;
}
