struct FFrame {
    virtual void v0();
    int a, b, c, d, e;
    FFrame(const FFrame& O) : a(O.a), b(O.b), c(O.c), d(O.d), e(O.e) {}
};
struct FStateFrame : public FFrame {
    int f, g, h, i, j;
    __thiscall FStateFrame(const FStateFrame& O);
};
__thiscall FStateFrame::FStateFrame(const FStateFrame& O)
    : FFrame(O), f(O.f), g(O.g), h(O.h), i(O.i), j(O.j) {}
