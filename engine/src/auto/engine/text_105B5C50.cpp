class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct FVector { float X, Y, Z; };
struct S105B5C50 { char pad[0xc]; FVector V; float f18; };
extern FArchive& __cdecl SerBase(FArchive& Ar, S105B5C50& S);
FArchive& __cdecl func_105B5C50(FArchive& Ar, S105B5C50& S) {
    FArchive& A2 = SerBase(Ar, S);
    A2.ByteOrderSerialize(&S.V.X, 4);
    A2.ByteOrderSerialize(&S.V.Y, 4);
    A2.ByteOrderSerialize(&S.V.Z, 4);
    A2.ByteOrderSerialize(&S.f18, 4);
    return A2;
}
