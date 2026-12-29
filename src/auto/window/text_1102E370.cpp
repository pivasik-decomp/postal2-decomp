struct SubA { int a, b, c; SubA& operator=(const SubA& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class FPropertyItemBase {
public:
    int f0, f4;
    int f8, fc, f10, f14, f18, f1c, f20;
    SubA sa; SubB sb; FString s;
    int f48, f4c;
    FPropertyItemBase& operator=(const FPropertyItemBase& o);
};
FPropertyItemBase& FPropertyItemBase::operator=(const FPropertyItemBase& o) {
    f8=o.f8; fc=o.fc; f10=o.f10; f14=o.f14; f18=o.f18; f1c=o.f1c; f20=o.f20;
    sa=o.sa; sb=o.sb; s=o.s; f48=o.f48; f4c=o.f4c;
    return *this;
}
