class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
class UPrefab : public UObject {
public:
    int f28; FString s;
    UPrefab& operator=(const UPrefab& o);
};
UPrefab& UPrefab::operator=(const UPrefab& o) {
    UObject::operator=(o); f28 = o.f28; s = o.s;
    return *this;
}
