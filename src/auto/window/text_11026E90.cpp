extern "C" void* D_110522A0;
struct R4 { int a, b, c, d; };
class WButton { public: void* vptr; char pad[0x90]; WButton(const WButton& o); };
class WBitmapButton : public WButton {
public:
    int f94; R4 r0, r1, r2; int fc8;
    WBitmapButton(const WBitmapButton& o);
};
WBitmapButton::WBitmapButton(const WBitmapButton& o) : WButton(o) {
    vptr = &D_110522A0;
    f94 = o.f94; r0 = o.r0; r1 = o.r1; r2 = o.r2; fc8 = o.fc8;
}
