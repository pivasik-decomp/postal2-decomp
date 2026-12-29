extern "C" void* D_11053D8C;
extern "C" void* D_1104B7D8;
class WControl { public: void* vptr; char pad[0x3c]; WControl(); };
struct FDel { void* v; int a, b; };
class WListView : public WControl {
public:
    FDel d0, d1;
    WListView();
};
WListView::WListView() : WControl() {
    vptr = &D_11053D8C;
    d0.v=&D_1104B7D8; d0.a=0; d0.b=0;
    d1.v=&D_1104B7D8; d1.a=0; d1.b=0;
}
