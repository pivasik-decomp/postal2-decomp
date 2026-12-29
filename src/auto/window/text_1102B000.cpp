extern "C" void* D_11052D34;
extern "C" void* D_1104B7D8;
class WControl { public: void* vptr; char pad[0x3c]; WControl(); };
struct FDel { void* v; int a, b; };
class WTreeView : public WControl {
public:
    FDel d0, d1, d2;
    WTreeView();
};
WTreeView::WTreeView() : WControl() {
    vptr = &D_11052D34;
    d0.v=&D_1104B7D8; d0.a=0; d0.b=0;
    d1.v=&D_1104B7D8; d1.a=0; d1.b=0;
    d2.v=&D_1104B7D8; d2.a=0; d2.b=0;
}
