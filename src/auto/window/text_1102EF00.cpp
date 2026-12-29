class WWindow { public: char pad[0x40]; WWindow& operator=(const WWindow& o); };
class WListBox { public: char pad[0x8c]; WListBox& operator=(const WListBox& o); };
struct SubC { int a, b, c; SubC& operator=(const SubC& o); };
class WProperties : public WWindow {
public:
    int f40;
    WListBox lb;
    int fd0;
    SubC sc;
    int fe0, fe4, fe8, fec, ff0, ff4, ff8;
    WProperties& operator=(const WProperties& o);
};
WProperties& WProperties::operator=(const WProperties& o) {
    WWindow::operator=(o);
    f40 = o.f40;
    lb = o.lb;
    fd0 = o.fd0;
    sc = o.sc;
    fe0 = o.fe0; fe4 = o.fe4; fe8 = o.fe8; fec = o.fec; ff0 = o.ff0; ff4 = o.ff4; ff8 = o.ff8;
    return *this;
}
