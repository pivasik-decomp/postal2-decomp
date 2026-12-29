struct SubA { int a, b, c; SubA& operator=(const SubA& o); };
struct SubB { int a, b, c; SubB& operator=(const SubB& o); };
class FCategoryItem {
public:
    int f0, f4;
    int f8, fc, f10, f14, f18, f1c, f20;
    SubA sa; SubB sb;
    int f3c, f40;
    FCategoryItem& operator=(const FCategoryItem& o);
};
FCategoryItem& FCategoryItem::operator=(const FCategoryItem& o) {
    f8=o.f8; fc=o.fc; f10=o.f10; f14=o.f14; f18=o.f18; f1c=o.f1c; f20=o.f20;
    sa=o.sa; sb=o.sb; f3c=o.f3c; f40=o.f40;
    return *this;
}
