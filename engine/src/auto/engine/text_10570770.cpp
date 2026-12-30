class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FPair10570770 {
    unsigned short A;
    unsigned short B;
};

extern "C" FArchive& __cdecl func_10570770(FArchive& Ar, FPair10570770& P) {
    return Ar.ByteOrderSerialize(&P.A, 2).ByteOrderSerialize(&P.B, 2);
}
