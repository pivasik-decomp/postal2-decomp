class FArchive {
public:
    __declspec(dllimport) FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FPairVec105B5D40 {
    float X0, Y0, Z0;
    float X1, Y1, Z1;
};

FArchive& __cdecl func_105B5D40(FArchive& Ar, FPairVec105B5D40& S) {
    Ar.ByteOrderSerialize(&S.X0, 4);
    Ar.ByteOrderSerialize(&S.Y0, 4);
    Ar.ByteOrderSerialize(&S.Z0, 4);
    Ar.ByteOrderSerialize(&S.X1, 4);
    Ar.ByteOrderSerialize(&S.Y1, 4);
    Ar.ByteOrderSerialize(&S.Z1, 4);
    return Ar;
}
