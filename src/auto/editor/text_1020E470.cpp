class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
struct __declspec(dllimport) FStringNoInit { int a, b, c; FStringNoInit& operator=(const FStringNoInit& o); };
class UMaterialFactory : public UObject {
public:
    FStringNoInit s;
    UMaterialFactory& operator=(const UMaterialFactory& o);
};
UMaterialFactory& UMaterialFactory::operator=(const UMaterialFactory& o) {
    UObject::operator=(o); s = o.s;
    return *this;
}
