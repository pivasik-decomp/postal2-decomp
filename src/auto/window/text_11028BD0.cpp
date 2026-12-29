extern "C" void* D_1104B900;
extern "C" void* D_11053D8C;
extern "C" void* D_1104B7D8;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WListView : public WWindow {
public:
    int f3c; FDel d0, d1;
    WListView(const WListView& o);
};
WListView::WListView(const WListView& o) : WWindow(o) {
    vptr = &D_1104B900; f3c = o.f3c; vptr = &D_11053D8C;
    d0.v = &D_1104B7D8; d0.a = o.d0.a; d0.b = o.d0.b;
    d1.v = &D_1104B7D8; d1.a = o.d1.a; d1.b = o.d1.b;
}
