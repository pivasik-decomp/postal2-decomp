struct FDelegate { int vtbl, a, b; };
class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
class WButton : public WWindow {
public:
    int f3c;
    FDelegate d0, d1, d2, d3, d4, d5;
    int f88, f8c, f90;
    WButton& operator=(const WButton& o);
};
WButton& WButton::operator=(const WButton& o) {
    WWindow::operator=(o);
    f3c = o.f3c;
    d0.a = o.d0.a; d0.b = o.d0.b;
    d1.a = o.d1.a; d1.b = o.d1.b;
    d2.a = o.d2.a; d2.b = o.d2.b;
    d3.a = o.d3.a; d3.b = o.d3.b;
    d4.a = o.d4.a; d4.b = o.d4.b;
    d5.a = o.d5.a; d5.b = o.d5.b;
    f88 = o.f88;
    f8c = o.f8c;
    f90 = o.f90;
    return *this;
}
