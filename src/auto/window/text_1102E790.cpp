struct FDelegate { int vtbl, a, b; };
class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
class WComboBox : public WWindow {
public:
    int f3c;
    FDelegate d0, d1, d2, d3, d4, d5, d6, d7, d8, d9;
    WComboBox& operator=(const WComboBox& o);
};
WComboBox& WComboBox::operator=(const WComboBox& o) {
    WWindow::operator=(o);
    f3c = o.f3c;
    d0.a = o.d0.a; d0.b = o.d0.b;
    d1.a = o.d1.a; d1.b = o.d1.b;
    d2.a = o.d2.a; d2.b = o.d2.b;
    d3.a = o.d3.a; d3.b = o.d3.b;
    d4.a = o.d4.a; d4.b = o.d4.b;
    d5.a = o.d5.a; d5.b = o.d5.b;
    d6.a = o.d6.a; d6.b = o.d6.b;
    d7.a = o.d7.a; d7.b = o.d7.b;
    d8.a = o.d8.a; d8.b = o.d8.b;
    d9.a = o.d9.a; d9.b = o.d9.b;
    return *this;
}
