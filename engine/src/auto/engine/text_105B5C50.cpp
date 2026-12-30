class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

extern "C" FArchive& __cdecl func_105B61D0(FArchive& Ar, void* P);

struct FObj105B5C50 {
    char pad0[0x0c];
    int A; int B; int C; int D;
};

extern "C" FArchive& __cdecl func_105B5C50(FArchive& Ar, FObj105B5C50& O) {
    FArchive& Ar1 = func_105B61D0(Ar, &O);
    return Ar1.ByteOrderSerialize(&O.A, 4)
              .ByteOrderSerialize(&O.B, 4)
              .ByteOrderSerialize(&O.C, 4)
              .ByteOrderSerialize(&O.D, 4);
}
