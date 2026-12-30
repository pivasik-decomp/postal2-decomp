class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FObj10573280 {
    int A; int B; int C; int D;
};

extern "C" FArchive& __cdecl func_10573280(FArchive& Ar, FObj10573280& O) {
    return Ar.ByteOrderSerialize(&O.A, 4)
             .ByteOrderSerialize(&O.B, 4)
             .ByteOrderSerialize(&O.C, 4)
             .ByteOrderSerialize(&O.D, 4);
}
