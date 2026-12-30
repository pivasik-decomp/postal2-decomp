class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104B1850 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 28); }
};
void force_104B1850(TArr_104B1850* a, FArchive& ar) { a->DoCount(ar); }
