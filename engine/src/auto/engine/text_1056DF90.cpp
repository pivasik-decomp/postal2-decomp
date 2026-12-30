struct Inner_1056DF90 {
    virtual void p0();
    virtual void Destroy();
};
struct Outer_1056DF90 {
    Inner_1056DF90* Inner;
    virtual ~Outer_1056DF90();
};
Outer_1056DF90::~Outer_1056DF90() {
    Inner->Destroy();
}
