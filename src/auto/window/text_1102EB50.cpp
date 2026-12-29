class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
struct R4 { int a, b, c, d; };
class WDragInterceptor : public WWindow {
public:
    int f[10];
    R4 r;
    int fl;
    WDragInterceptor& operator=(const WDragInterceptor& o);
};
WDragInterceptor& WDragInterceptor::operator=(const WDragInterceptor& o) {
    WWindow::operator=(o);
    for (int i = 0; i < 10; i++) f[i] = o.f[i];
    r = o.r; fl = o.fl;
    return *this;
}
