class __declspec(dllimport) FArchive {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual FArchive& operator<<(void*& P);
    virtual FArchive& operator<<(int& V);
    int Ver();
    FArchive& ByteOrderSerialize(void* V, int Length);
};
struct S4F2E10 {
    int f00;
    void* f04;
    int f08;
};
extern "C" void __cdecl func_104F2E10(FArchive& Ar, S4F2E10& S) {
    if (Ar.Ver() < 0x70) {
        S.f08 = 0;
        Ar.ByteOrderSerialize(&S.f00, 4);
        Ar << S.f04;
    } else {
        Ar.ByteOrderSerialize(&S.f00, 4);
        Ar << S.f04 << S.f08;
    }
}
