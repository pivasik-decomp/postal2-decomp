struct Sub1045F160 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual int Val(); };
struct S1045F160 { char pad[0x3c]; Sub1045F160* p3c; Sub1045F160* p40; int func_1045F160(); };
int S1045F160::func_1045F160() {
    int a = p40 ? p40->Val() : 0;
    int b = p3c ? p3c->Val() : 0;
    return b >= a ? b : a;
}
