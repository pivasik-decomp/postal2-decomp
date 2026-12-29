class WButton { public: char pad[0x94]; WButton& operator=(const WButton& o); };
struct R4 { int a, b, c, d; };
class WBitmapButton : public WButton {
public:
    int f94; R4 r0, r1, r2; int fc8;
    WBitmapButton& operator=(const WBitmapButton& o);
};
WBitmapButton& WBitmapButton::operator=(const WBitmapButton& o) {
    WButton::operator=(o);
    f94 = o.f94; r0 = o.r0; r1 = o.r1; r2 = o.r2; fc8 = o.fc8;
    return *this;
}
