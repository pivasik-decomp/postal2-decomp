struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TIntArray : public FArray {
    int Add(int Count);
};
int TIntArray::Add(int Count) {
    return FArray::Add(Count, sizeof(int));
}
