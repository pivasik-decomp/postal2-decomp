struct Inner_1056EBF0 {
    virtual void p0();virtual void p1();virtual void p2();virtual void p3();virtual void p4();
    virtual void Target(int a);
};
struct Outer_1056EBF0 {
    void* vtbl;
    Inner_1056EBF0* Inner;
    void Forward(int a) { Inner->Target(a); }
};
void force_1056EBF0(Outer_1056EBF0* o, int a) { o->Forward(a); }
