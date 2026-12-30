class __declspec(dllimport) FArchive {
public:
    FArchive& ByteOrderSerialize(void* V, int Length);
};
inline FArchive& operator<<(FArchive& Ar, float& F) { return Ar.ByteOrderSerialize(&F, sizeof(F)); }
struct S10573280 { float A, B, C, D; };
FArchive& __cdecl func_10573280(FArchive& Ar, S10573280& S) {
    return Ar << S.A << S.B << S.C << S.D;
}
