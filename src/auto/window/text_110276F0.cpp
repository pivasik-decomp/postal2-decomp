extern "C" void* D_1104B900;
extern "C" void* D_1104DE0C;
extern "C" void* D_1104B7D8;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WComboBox : public WWindow {
public:
    int f3c; FDel d0, d1, d2, d3, d4, d5, d6, d7, d8, d9;
    WComboBox(const WComboBox& o);
};
WComboBox::WComboBox(const WComboBox& o) : WWindow(o) {
    vptr = &D_1104B900; f3c = o.f3c; vptr = &D_1104DE0C;
    d0.v=&D_1104B7D8; d0.a=o.d0.a; d0.b=o.d0.b;
    d1.v=&D_1104B7D8; d1.a=o.d1.a; d1.b=o.d1.b;
    d2.v=&D_1104B7D8; d2.a=o.d2.a; d2.b=o.d2.b;
    d3.v=&D_1104B7D8; d3.a=o.d3.a; d3.b=o.d3.b;
    d4.v=&D_1104B7D8; d4.a=o.d4.a; d4.b=o.d4.b;
    d5.v=&D_1104B7D8; d5.a=o.d5.a; d5.b=o.d5.b;
    d6.v=&D_1104B7D8; d6.a=o.d6.a; d6.b=o.d6.b;
    d7.v=&D_1104B7D8; d7.a=o.d7.a; d7.b=o.d7.b;
    d8.v=&D_1104B7D8; d8.a=o.d8.a; d8.b=o.d8.b;
    d9.v=&D_1104B7D8; d9.a=o.d9.a; d9.b=o.d9.b;
}
