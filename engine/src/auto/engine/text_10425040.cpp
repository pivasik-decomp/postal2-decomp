#pragma pack(push, 4)
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    
    int Add(int Count, int ElementSize);
};
struct FItem {
    char pad[0x18];
    FItem& operator=(const FItem& O);
};
struct FObj_10425040 : public FArray {
    void EmptyHelper(int Slack);
    FObj_10425040& operator=(const FObj_10425040& Other);
};
#pragma pack(pop)
FObj_10425040& FObj_10425040::operator=(const FObj_10425040& Other) {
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
