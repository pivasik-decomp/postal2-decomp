class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

extern "C" FArchive& __cdecl func_1043B020(FArchive& Ar, void* P);

struct FObj105B5EB0 {
    int pad0;
    int A;
    char B[0x0c];
    int C; int D; int E; int F;
};

extern "C" FArchive& __cdecl func_105B5EB0(FArchive& Ar, FObj105B5EB0& O) {
    Ar.ByteOrderSerialize(&O.A, 4);
    FArchive& Ar1 = func_1043B020(Ar, O.B);
    Ar1.ByteOrderSerialize(&O.C, 4);
    Ar1.ByteOrderSerialize(&O.D, 4);
    Ar1.ByteOrderSerialize(&O.E, 4);
    Ar1.ByteOrderSerialize(&O.F, 4);
    return Ar1;
}
