class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct Struct10570770 {
    short A;
    short B;
};
FArchive& __cdecl func_10570770(FArchive& Ar, Struct10570770& S) {
    Ar.ByteOrderSerialize(&S.A, sizeof(short));
    Ar.ByteOrderSerialize(&S.B, sizeof(short));
    return Ar;
}
