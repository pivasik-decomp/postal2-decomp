#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct FItem11C {
    char pad[0x11c];
    ~FItem11C();
    FItem11C& operator=(const FItem11C& O);
};
struct FObj_10426400 : public FArray {
    void Empty11C(int Slack) {
        for (int i = 0; i < ArrayNum; i++) {
            ((FItem11C*)Data + i)->~FItem11C();
        }
        Empty(sizeof(FItem11C), Slack);
    }
    FObj_10426400& operator=(const FObj_10426400& Other);
};
#pragma pack(pop)
FObj_10426400& FObj_10426400::operator=(const FObj_10426400& Other) {
    if (this != &Other) {
        Empty11C(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(FItem11C));
            FItem11C* p = (FItem11C*)Data + idx;
            if (p) *p = ((const FItem11C*)Other.Data)[i];
        }
    }
    return *this;
}
