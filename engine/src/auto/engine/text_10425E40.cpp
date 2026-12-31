#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct FItemA4 {
    char pad[0xa4];
    FItemA4& operator=(const FItemA4& O);
};
struct FObj_10425E40 : public FArray {
    void EmptyA4(int Slack);
    FObj_10425E40& operator=(const FObj_10425E40& Other);
};
#pragma pack(pop)
FObj_10425E40& FObj_10425E40::operator=(const FObj_10425E40& Other) {
    if (this != &Other) {
        EmptyA4(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(FItemA4));
            FItemA4* p = (FItemA4*)Data + idx;
            if (p) *p = ((const FItemA4*)Other.Data)[i];
        }
    }
    return *this;
}
