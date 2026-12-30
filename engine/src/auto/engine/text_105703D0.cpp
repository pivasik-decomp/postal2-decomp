class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct S105703D0 { float A, B, C, D; };
FArchive& __cdecl func_105703D0(FArchive& Ar, S105703D0& S) {
    Ar.ByteOrderSerialize(&S.A, 4);
    Ar.ByteOrderSerialize(&S.B, 4);
    Ar.ByteOrderSerialize(&S.C, 4);
    Ar.ByteOrderSerialize(&S.D, 4);
    return Ar;
}
