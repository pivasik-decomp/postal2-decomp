#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    
    int Add(int Count, int ElementSize);
};
struct FItem {
    char pad[0x5c];
    FItem& operator=(const FItem& O);
};
struct FObj_10423070 : public FArray {
    void EmptyHelper(int Slack);
    FObj_10423070& operator=(const FObj_10423070& Other);
};
#pragma pack(pop)
FObj_10423070& FObj_10423070::operator=(const FObj_10423070& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(FItem));
            FItem* p = (FItem*)Data + idx;
            if (p) *p = ((const FItem*)Other.Data)[i];
        }
    }
    return *this;
}
