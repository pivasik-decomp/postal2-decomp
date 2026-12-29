struct SubA { int a, b, c; SubA& operator=(const SubA& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
struct SubD { int a, b, c; SubD& operator=(const SubD& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class FNewObjectItem {
public:
    int f0, f4;
    int f8, fc, f10, f14, f18, f1c, f20;
    SubA sa;
    SubB sb;
    int f3c, f40, f44;
    FString s;
    SubD sd;
    FNewObjectItem& operator=(const FNewObjectItem& o);
};
FNewObjectItem& FNewObjectItem::operator=(const FNewObjectItem& o) {
    f8 = o.f8; fc = o.fc; f10 = o.f10; f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20;
    sa = o.sa;
    sb = o.sb;
    f3c = o.f3c; f40 = o.f40; f44 = o.f44;
    s = o.s;
    sd = o.sd;
    return *this;
}
