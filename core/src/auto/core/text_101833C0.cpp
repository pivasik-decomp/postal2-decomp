struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& v6(void*);
    virtual FArchive& v7(void*);
};
struct FObj { int a; int b; };
struct UObj_101833C0 {
    void __thiscall Ser(FArchive& Ar, FObj& O, int Unused) {
        Ar.v6(&O).v7(&O.b);
    }
};
void (UObj_101833C0::*p_101833C0)(FArchive&, FObj&, int) = &UObj_101833C0::Ser;
