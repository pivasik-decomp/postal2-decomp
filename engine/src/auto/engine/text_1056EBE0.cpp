struct Inner_1056EBE0 {
    virtual void p0();
    virtual void Target();
};
struct Outer_1056EBE0 {
    void* vtbl;
    Inner_1056EBE0* Inner;
    void Forward() { Inner->Target(); }
};
void force_1056EBE0(Outer_1056EBE0* o) { o->Forward(); }
