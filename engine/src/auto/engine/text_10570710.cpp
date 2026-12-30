
class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual FArchive& operator<<(void*& V);
    FArchive& ByteOrderSerialize(void* V, int Length);
};
extern "C" FArchive& __cdecl func_10573190(FArchive& Ar, void* P);
struct FObj10570710 { int A; void* B; int C; char D[1]; };
extern "C" FArchive& __cdecl func_10570710(FArchive& Ar, FObj10570710& O) {
    Ar.ByteOrderSerialize(&O.A, 4);
    Ar << O.B;
    Ar.ByteOrderSerialize(&O.C, 4);
    return func_10573190(Ar, O.D);
}
