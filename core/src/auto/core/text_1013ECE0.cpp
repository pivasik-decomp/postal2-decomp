typedef unsigned long DWORD;
typedef int INT;
struct FLabelEntry {
    DWORD Name;
    INT iCode;
};
struct FArchive {
    virtual void V0();
    virtual void Serialize(void* V, INT Length);
    virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6();
    virtual FArchive& operator<<(DWORD& N);
};
FArchive& operator<<(FArchive& Ar, FLabelEntry& E) {
    Ar << E.Name;
    Ar.Serialize(&E.iCode, 4);
    return Ar;
}
