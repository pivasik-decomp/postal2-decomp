extern "C" void* D_1104DE0C;
extern "C" void* D_1104B7D8;
class WControl { public: void* vptr; char pad[0x3c]; WControl(); };
struct FDel { void* v; int a, b; };
class WComboBox : public WControl {
public:
    FDel d0, d1, d2, d3, d4, d5, d6, d7, d8, d9;
    WComboBox();
};
WComboBox::WComboBox() : WControl() {
    vptr = &D_1104DE0C;
    d0.v=&D_1104B7D8; d0.a=0; d0.b=0;
    d1.v=&D_1104B7D8; d1.a=0; d1.b=0;
    d2.v=&D_1104B7D8; d2.a=0; d2.b=0;
    d3.v=&D_1104B7D8; d3.a=0; d3.b=0;
    d4.v=&D_1104B7D8; d4.a=0; d4.b=0;
    d5.v=&D_1104B7D8; d5.a=0; d5.b=0;
    d6.v=&D_1104B7D8; d6.a=0; d6.b=0;
    d7.v=&D_1104B7D8; d7.a=0; d7.b=0;
    d8.v=&D_1104B7D8; d8.a=0; d8.b=0;
    d9.v=&D_1104B7D8; d9.a=0; d9.b=0;
}
