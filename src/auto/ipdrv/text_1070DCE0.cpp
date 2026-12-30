class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Realloc(int ElementSize);
};
class TIntArray : public FArray {
public:
    TIntArray(int InNum);
};
TIntArray::TIntArray(int InNum) {
    Data = 0;
    ArrayNum = InNum;
    ArrayMax = InNum;
    Realloc(sizeof(int));
}
