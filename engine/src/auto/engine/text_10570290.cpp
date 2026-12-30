class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};

extern "C" FArchive& __cdecl func_10550420(FArchive& Ar, void* P);
extern "C" FArchive& __cdecl func_10570C20(FArchive& Ar, void* P);

struct FObj10570290 {
    int A;
    char B[0x1c];
    char C[1];
};

extern "C" FArchive& __cdecl func_10570290(FArchive& Ar, FObj10570290& O) {
    Ar.ByteOrderSerialize(&O.A, 4);
    return func_10570C20(func_10550420(Ar, O.B), O.C);
}
