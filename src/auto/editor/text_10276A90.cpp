class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
struct SubE { int a, b, c; SubE& operator=(const SubE& o); };
class UEditInfo : public UObject {
public:
    int f28; FString s; int f38; SubE se;
    UEditInfo& operator=(const UEditInfo& o);
};
UEditInfo& UEditInfo::operator=(const UEditInfo& o) {
    UObject::operator=(o); f28 = o.f28; s = o.s; f38 = o.f38; se = o.se;
    return *this;
}
