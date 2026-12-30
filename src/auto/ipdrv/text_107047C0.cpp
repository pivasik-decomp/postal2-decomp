struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
struct TArr12 : public FArray {
    int AddZeroed(int Count);
};
int TArr12::AddZeroed(int Count) {
    return FArray::AddZeroed(12, Count);
}
