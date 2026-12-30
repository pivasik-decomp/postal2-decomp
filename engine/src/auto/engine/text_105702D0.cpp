class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual FArchive& operator<<(void*& V);
    FArchive& ByteOrderSerialize(void* V, int Length);
};

struct FObj105702D0 {
    void* A;
    int B;
    int C;
};

extern "C" FArchive& __cdecl func_105702D0(FArchive& Ar, FObj105702D0& O) {
    FArchive& Ar1 = (Ar << O.A);
    Ar1.ByteOrderSerialize(&O.B, 4);
    Ar1.ByteOrderSerialize(&O.C, 4);
    return Ar1;
}
