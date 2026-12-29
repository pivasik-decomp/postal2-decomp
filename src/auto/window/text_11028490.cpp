extern "C" void* D_1104E1F8;
struct R4 { int a, b, c, d; };
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
class WDragInterceptor : public WWindow {
public:
    int f[10]; R4 r; int fl;
    WDragInterceptor(const WDragInterceptor& o);
};
WDragInterceptor::WDragInterceptor(const WDragInterceptor& o) : WWindow(o) {
    vptr = &D_1104E1F8;
    for (int i = 0; i < 10; i++) f[i] = o.f[i];
    r = o.r; fl = o.fl;
}
