struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(void*);
};
struct FObj { int a; int b; };
extern "C" void __cdecl func_101448C0(FArchive& Ar, FObj& O) {
    Ar.v6(&O.b);
}
