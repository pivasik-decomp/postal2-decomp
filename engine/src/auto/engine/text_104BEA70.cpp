class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104BEA70 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 8); }
};
void force_104BEA70(TArr_104BEA70* a, FArchive& ar) { a->DoCount(ar); }
