class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FString();
};
struct Base { char b[0x3c]; ~Base(); };
struct Sub : Base { FString a; ~Sub() {} };
void force(Sub* p) { p->~Sub(); }
