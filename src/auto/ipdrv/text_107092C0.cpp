class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Realloc(int ElementSize);
};
class TArr12 : public FArray {
public:
    TArr12(int InNum);
};
TArr12::TArr12(int InNum) {
    Data = 0;
    ArrayNum = InNum;
    ArrayMax = InNum;
    Realloc(12);
}
