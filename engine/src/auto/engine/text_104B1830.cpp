class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104B1830 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 16); }
};
void force_104B1830(TArr_104B1830* a, FArchive& ar) { a->DoCount(ar); }
