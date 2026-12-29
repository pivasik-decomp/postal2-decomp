extern "C" void* D_1104B900;
extern "C" void* D_11052D34;
extern "C" void* D_1104B7D8;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WTreeView : public WWindow {
public:
    int f3c; FDel d0, d1, d2;
    WTreeView(const WTreeView& o);
};
WTreeView::WTreeView(const WTreeView& o) : WWindow(o) {
    vptr = &D_1104B900; f3c = o.f3c; vptr = &D_11052D34;
    d0.v = &D_1104B7D8; d0.a = o.d0.a; d0.b = o.d0.b;
    d1.v = &D_1104B7D8; d1.a = o.d1.a; d1.b = o.d1.b;
    d2.v = &D_1104B7D8; d2.a = o.d2.a; d2.b = o.d2.b;
}
