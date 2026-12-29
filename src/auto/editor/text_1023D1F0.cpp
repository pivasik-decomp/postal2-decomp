class FString {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FString();
};
struct Sub { int p[2]; FString a; ~Sub() {} };
void force(Sub* p) { p->~Sub(); }
