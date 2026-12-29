extern "C" void* D_1104B900;
extern "C" void* D_1104DF68;
extern "C" void* D_1104B7D8;
extern "C" void* D_11053220;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
struct FDel { void* v; int a, b; };
class WEditTerminal : public WWindow {
public:
    int f3c; FDel d0; int f4c;
    WEditTerminal(const WEditTerminal& o);
};
WEditTerminal::WEditTerminal(const WEditTerminal& o) : WWindow(o) {
    vptr = &D_1104B900; f3c = o.f3c; vptr = &D_1104DF68;
    d0.v = &D_1104B7D8; d0.a = o.d0.a; d0.b = o.d0.b;
    vptr = &D_11053220; f4c = o.f4c;
}
