class FArchive;
struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
    void DoCountBytes(FArchive& Ar);
};
void FArray::DoCountBytes(FArchive& Ar) { CountBytes(Ar, 24); }
