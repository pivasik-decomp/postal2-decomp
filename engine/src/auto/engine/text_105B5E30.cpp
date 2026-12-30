class __declspec(dllimport) FArchive {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(void*& V);
    FArchive& ByteOrderSerialize(void* V, int Length);
};

extern "C" FArchive& __cdecl func_10550420(FArchive& Ar, void* P);

struct FSub105B5E30 {
    char pad0[0x14];
    int A; int B;
};

struct FObj105B5E30 {
    FSub105B5E30* Sub;
    char pad4[0x1c];
    int X; int Y; int Z;
};

extern "C" FArchive& __cdecl func_105B5E30(FArchive& Ar, FObj105B5E30& O) {
    FSub105B5E30* S = O.Sub;
    FArchive& Ar1 = (Ar << (void*&)S->A);
    FArchive& Ar2 = (Ar1 << (void*&)S->B);
    FArchive& Ar3 = func_10550420(Ar2, &O.pad4);
    Ar3.ByteOrderSerialize(&O.X, 4);
    Ar3.ByteOrderSerialize(&O.Y, 4);
    Ar3.ByteOrderSerialize(&O.Z, 4);
    return Ar3;
}
