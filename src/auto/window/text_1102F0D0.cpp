class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
struct SubP { int a, b, c; SubP& operator=(const SubP& o); };
class WPropertySheet : public WWindow {
public:
    int f3c, f40; SubP sp; int f50, f54, f58;
    WPropertySheet& operator=(const WPropertySheet& o);
};
WPropertySheet& WPropertySheet::operator=(const WPropertySheet& o) {
    WWindow::operator=(o); f3c = o.f3c; f40 = o.f40; sp = o.sp; f50 = o.f50; f54 = o.f54; f58 = o.f58; return *this;
}
