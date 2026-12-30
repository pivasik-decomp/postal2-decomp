class FArchive {};
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
struct TArr12 : public FArray {
    void CountBytes(FArchive& Ar);
};
void TArr12::CountBytes(FArchive& Ar) {
    FArray::CountBytes(Ar, 12);
}
