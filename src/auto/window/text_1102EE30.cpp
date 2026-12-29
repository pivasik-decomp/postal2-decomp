class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
struct R4 { int a, b, c, d; };
class WPictureButton : public WWindow {
public:
    int f3c, f40;
    R4 r0, r1, r2;
    FString s;
    int f80, f84, f88, f8c;
    WPictureButton& operator=(const WPictureButton& o);
};
WPictureButton& WPictureButton::operator=(const WPictureButton& o) {
    WWindow::operator=(o);
    f3c = o.f3c; f40 = o.f40;
    r0 = o.r0; r1 = o.r1; r2 = o.r2;
    s = o.s;
    f80 = o.f80; f84 = o.f84; f88 = o.f88; f8c = o.f8c;
    return *this;
}
