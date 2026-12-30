class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual FArchive& operator<<(void*& V);
    FArchive& ByteOrderSerialize(void* V, int Length);
};

extern "C" FArchive& __cdecl func_105707B0(FArchive& Ar, void* P);

struct FObj10570220 {
    void* A;
    int B;
    char C[0x2c];
    int D;
    int E;
};

extern "C" FArchive& __cdecl func_10570220(FArchive& Ar, FObj10570220& O) {
    FArchive& Ar1 = (Ar << O.A);
    Ar1.ByteOrderSerialize(&O.B, 4);
    FArchive& Ar2 = func_105707B0(Ar1, O.C);
    Ar2.ByteOrderSerialize(&O.E, 4);
    Ar2.ByteOrderSerialize(&O.D, 4);
    return Ar2;
}
