extern "C" void* D_110539D4;
extern "C" void* D_1104B7D8;
class WControl { public: void* vptr; char pad[0x3c]; WControl(); };
struct FDel { void* v; int a, b; };
class WListBox : public WControl {
public:
    FDel d0, d1, d2, d3, d4, d5;
    WListBox();
};
WListBox::WListBox() : WControl() {
    vptr = &D_110539D4;
    d0.v=&D_1104B7D8; d0.a=0; d0.b=0;
    d1.v=&D_1104B7D8; d1.a=0; d1.b=0;
    d2.v=&D_1104B7D8; d2.a=0; d2.b=0;
    d3.v=&D_1104B7D8; d3.a=0; d3.b=0;
    d4.v=&D_1104B7D8; d4.a=0; d4.b=0;
    d5.v=&D_1104B7D8; d5.a=0; d5.b=0;
}
