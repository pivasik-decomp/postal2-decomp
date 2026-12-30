class FArchive;
class FArray {
public:
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
};
class TArr_104BE9F0 : public FArray {
public:
    void DoCount(FArchive& Ar) { CountBytes(Ar, 4); }
};
void force_104BE9F0(TArr_104BE9F0* a, FArchive& ar) { a->DoCount(ar); }
