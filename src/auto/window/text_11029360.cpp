extern "C" void* D_1104B900;
extern "C" void* D_11053898;
class WWindow { public: void* vptr; char pad[0x38]; WWindow(const WWindow& o); };
class WProgressBar : public WWindow {
public:
    int f3c, f40;
    WProgressBar(const WProgressBar& o);
};
WProgressBar::WProgressBar(const WProgressBar& o) : WWindow(o) {
    vptr = &D_1104B900;
    f3c = o.f3c;
    vptr = &D_11053898;
    f40 = o.f40;
}
