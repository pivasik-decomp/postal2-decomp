class WWindow { public: char pad[0x3c]; WWindow& operator=(const WWindow& o); };
struct Sub1 { int a, b, c; Sub1& operator=(const Sub1& o); };
struct Sub2 { int a, b, c; Sub2& operator=(const Sub2& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class WPropertyPage : public WWindow {
public:
    Sub1 s1; Sub2 s2; FString s; int f60;
    WPropertyPage& operator=(const WPropertyPage& o);
};
WPropertyPage& WPropertyPage::operator=(const WPropertyPage& o) {
    WWindow::operator=(o); s1 = o.s1; s2 = o.s2; s = o.s; f60 = o.f60; return *this;
}
