#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct FItem50 {
    char pad[0x50];
    FItem50& operator=(const FItem50& O);
};
struct FObj_104242F0 : public FArray {
    FObj_104242F0& operator=(const FObj_104242F0& Other);
};
#pragma pack(pop)
FObj_104242F0& FObj_104242F0::operator=(const FObj_104242F0& Other) {
    if (this != &Other) {
        Empty(sizeof(FItem50), Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(FItem50));
            FItem50* p = (FItem50*)Data + idx;
            if (p) *p = ((const FItem50*)Other.Data)[i];
        }
    }
    return *this;
}
