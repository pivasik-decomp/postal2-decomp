class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104BEA30 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 16); }
};
void force_104BEA30(TArr_104BEA30* a, FArchive& ar) { a->DoCount(ar); }
