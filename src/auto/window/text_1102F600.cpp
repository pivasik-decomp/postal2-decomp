class WButton { public: char pad[0x94]; WButton& operator=(const WButton& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class WUrlButton : public WButton {
public:
    int f94, f98;
    FString s;
    WUrlButton& operator=(const WUrlButton& o);
};
WUrlButton& WUrlButton::operator=(const WUrlButton& o) {
    WButton::operator=(o); f94 = o.f94; f98 = o.f98; s = o.s; return *this;
}
