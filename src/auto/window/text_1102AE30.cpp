extern "C" void* D_1104B900;
extern "C" void* D_1104E094;
extern "C" void* D_1104B7D8;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WTrackBar : public WWindow {
public:
    int f3c, f40; FDel d0, d1;
    WTrackBar(const WTrackBar& o);
};
WTrackBar::WTrackBar(const WTrackBar& o) : WWindow(o) {
    vptr = &D_1104B900; f3c = o.f3c; vptr = &D_1104E094; f40 = o.f40;
    d0.v = &D_1104B7D8; d0.a = o.d0.a; d0.b = o.d0.b;
    d1.v = &D_1104B7D8; d1.a = o.d1.a; d1.b = o.d1.b;
}
