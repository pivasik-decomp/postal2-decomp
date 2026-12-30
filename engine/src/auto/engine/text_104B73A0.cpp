struct IFace_text_104B73A0 {
    virtual void v0() = 0;
    virtual void v1(int a) = 0;
    void Call(int a, int b, int c, int d);
};
void IFace_text_104B73A0::Call(int a, int b, int c, int d) {
    (void)b; (void)c; (void)d;
    v1(a);
}
