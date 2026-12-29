struct SubA { int a, b, c; SubA& operator=(const SubA& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class __declspec(dllimport) FPreferencesInfo { public: int a; FPreferencesInfo& operator=(const FPreferencesInfo& o); };
class WProperties { public: char pad[0x104]; WProperties& operator=(const WProperties& o); };
class WConfigProperties : public WProperties {
public:
    int f0, f1, f2, f3, f4, f5, f6;
    SubA sa;
    SubB sb;
    FPreferencesInfo pi;
    WConfigProperties& operator=(const WConfigProperties& o);
};
WConfigProperties& WConfigProperties::operator=(const WConfigProperties& o) {
    WProperties::operator=(o);
    f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4; f5 = o.f5; f6 = o.f6;
    sa = o.sa;
    sb = o.sb;
    pi = o.pi;
    return *this;
}
