class FPropertyItemBase { public: char pad[0x50]; FPropertyItemBase& operator=(const FPropertyItemBase& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class FObjectConfigItem : public FPropertyItemBase {
public:
    FString s; int f5c, f60, f64, f68;
    FObjectConfigItem& operator=(const FObjectConfigItem& o);
};
FObjectConfigItem& FObjectConfigItem::operator=(const FObjectConfigItem& o) {
    FPropertyItemBase::operator=(o); s = o.s; f5c = o.f5c; f60 = o.f60; f64 = o.f64; f68 = o.f68; return *this;
}
