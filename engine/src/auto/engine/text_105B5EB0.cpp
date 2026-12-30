class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct Sub { char pad[0xc]; };
struct S105B5EB0 { int f0; float f4; Sub f8; float f14, f18, f1c, f20; };
extern FArchive& __cdecl SerSub(FArchive& Ar, Sub& S);
FArchive& __cdecl func_105B5EB0(FArchive& Ar, S105B5EB0& S) {
    Ar.ByteOrderSerialize(&S.f4, 4);
    FArchive& A2 = SerSub(Ar, S.f8);
    A2.ByteOrderSerialize(&S.f14, 4);
    A2.ByteOrderSerialize(&S.f18, 4);
    A2.ByteOrderSerialize(&S.f1c, 4);
    A2.ByteOrderSerialize(&S.f20, 4);
    return A2;
}
