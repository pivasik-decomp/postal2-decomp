class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, short& V) {
    Ar.ByteOrderSerialize(&V, 2);
    return Ar;
}
struct S10570770 { short A, B; };
FArchive& __cdecl func_10570770(FArchive& Ar, S10570770& S) {
    return Ar << S.A << S.B;
}