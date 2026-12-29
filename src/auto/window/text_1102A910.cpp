extern "C" void* D_11052524;
extern "C" void* D_1104B7D8;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WThinScrollBar : public WWindow {
public:
    FDel d0; int f[7];
    WThinScrollBar(const WThinScrollBar& o);
};
WThinScrollBar::WThinScrollBar(const WThinScrollBar& o) : WWindow(o) {
    vptr = &D_11052524;
    d0.v = &D_1104B7D8; d0.a = o.d0.a; d0.b = o.d0.b;
    for (int i = 0; i < 7; i++) f[i] = o.f[i];
}
