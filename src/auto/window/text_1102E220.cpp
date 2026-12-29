class FPropertyItemBase { public: char pad[0x50]; FPropertyItemBase& operator=(const FPropertyItemBase& o); };
struct SubE { int a, b, c; SubE& operator=(const SubE& o); };
class FObjectsItem : public FPropertyItemBase {
public:
    int f50, f54, f58; SubE se;
    FObjectsItem& operator=(const FObjectsItem& o);
};
FObjectsItem& FObjectsItem::operator=(const FObjectsItem& o) {
    FPropertyItemBase::operator=(o); f50 = o.f50; f54 = o.f54; f58 = o.f58; se = o.se; return *this;
}
