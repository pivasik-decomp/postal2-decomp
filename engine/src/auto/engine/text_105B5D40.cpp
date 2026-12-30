class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FVector { float X, Y, Z; };
inline FArchive& operator<<(FArchive& Ar, FVector& V) {
    return Ar.ByteOrderSerialize(&V.X, 4).ByteOrderSerialize(&V.Y, 4).ByteOrderSerialize(&V.Z, 4);
}
struct S105B5D40 { FVector V1, V2; };
FArchive& __cdecl func_105B5D40(FArchive& Ar, S105B5D40& S) {
    Ar.ByteOrderSerialize(&S.V1.X, 4);
    Ar.ByteOrderSerialize(&S.V1.Y, 4);
    Ar.ByteOrderSerialize(&S.V1.Z, 4);
    Ar.ByteOrderSerialize(&S.V2.X, 4);
    Ar.ByteOrderSerialize(&S.V2.Y, 4);
    Ar.ByteOrderSerialize(&S.V2.Z, 4);
    return Ar;
}
