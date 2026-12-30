class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct S105B5CD0 { float f0, f4, f8, fC, f10; };
FArchive& __cdecl func_105B5CD0(FArchive& Ar, S105B5CD0& S) {
    Ar.ByteOrderSerialize(&S.f0, 4);
    Ar.ByteOrderSerialize(&S.f4, 4);
    Ar.ByteOrderSerialize(&S.fC, 4);
    Ar.ByteOrderSerialize(&S.f8, 4);
    Ar.ByteOrderSerialize(&S.f10, 4);
    return Ar;
}
