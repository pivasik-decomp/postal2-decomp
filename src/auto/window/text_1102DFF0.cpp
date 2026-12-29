struct SubA { int a, b, c; SubA& operator=(const SubA& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class __declspec(dllimport) FPreferencesInfo { public: int a; FPreferencesInfo& operator=(const FPreferencesInfo& o); };
class FConfigItem {
public:
    int f0, f4;
    int f8, fc, f10, f14, f18, f1c, f20;
    SubA sa; SubB sb; FPreferencesInfo pi;
    FConfigItem& operator=(const FConfigItem& o);
};
FConfigItem& FConfigItem::operator=(const FConfigItem& o) {
    f8=o.f8; fc=o.fc; f10=o.f10; f14=o.f14; f18=o.f18; f1c=o.f1c; f20=o.f20;
    sa=o.sa; sb=o.sb; pi=o.pi;
    return *this;
}
