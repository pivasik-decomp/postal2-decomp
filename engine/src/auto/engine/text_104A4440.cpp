class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104A4440 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 4); }
};
void force_104A4440(TArr_104A4440* a, FArchive& ar) { a->DoCount(ar); }
