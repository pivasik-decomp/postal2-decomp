struct Sub1045F0B0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual int Val(); };
struct S1045F0B0 { char pad[0x3c]; Sub1045F0B0* p3c; Sub1045F0B0* p40; int func_1045F0B0(); };
int S1045F0B0::func_1045F0B0() {
    int a = p40 ? p40->Val() : 0;
    int b = p3c ? p3c->Val() : 0;
    return b >= a ? b : a;
}
