struct Inner_1056EF00 {
    virtual void p0();virtual void p1();
    virtual void Target(int a);
};
struct Outer_1056EF00 {
    void* vtbl;
    Inner_1056EF00* Inner;
    void Forward(int a) { Inner->Target(a); }
};
void force_1056EF00(Outer_1056EF00* o, int a) { o->Forward(a); }
