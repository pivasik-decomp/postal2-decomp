struct SubW { int a, b, c; SubW& operator=(const SubW& o); };
class WWindow {
public:
    int vtbl;
    int f4, f8;
    unsigned short fc, fe;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int brest : 30;
    int f14, f18, f1c;
    SubW sw;
    int f2c, f30, f34, f38;
    WWindow& operator=(const WWindow& o);
};
WWindow& WWindow::operator=(const WWindow& o) {
    f4 = o.f4; f8 = o.f8; fc = o.fc; fe = o.fe;
    b0 = o.b0; b1 = o.b1;
    f14 = o.f14; f18 = o.f18; f1c = o.f1c;
    sw = o.sw;
    f2c = o.f2c; f30 = o.f30; f34 = o.f34; f38 = o.f38;
    return *this;
}
