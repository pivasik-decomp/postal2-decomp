class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104BEA10 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 20); }
};
void force_104BEA10(TArr_104BEA10* a, FArchive& ar) { a->DoCount(ar); }
