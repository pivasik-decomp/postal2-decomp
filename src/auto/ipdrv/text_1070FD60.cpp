struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Insert(int Index, int Count, int ElementSize);
};
struct TArr4 : public FArray {
    void Insert(int Index, int Count);
};
void TArr4::Insert(int Index, int Count) {
    FArray::Insert(Index, Count, 4);
}
