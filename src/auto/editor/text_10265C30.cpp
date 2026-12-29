class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
class __declspec(dllimport) FString { public: int a, b, c; FString& operator=(const FString& o); };
struct SubT { int a, b, c; SubT& operator=(const SubT& o); };
class UTransBuffer : public UObject {
public:
    SubT st; int f34; FString s; int f44, f48, f4c;
    UTransBuffer& operator=(const UTransBuffer& o);
};
UTransBuffer& UTransBuffer::operator=(const UTransBuffer& o) {
    UObject::operator=(o); st = o.st; f34 = o.f34; s = o.s; f44 = o.f44; f48 = o.f48; f4c = o.f4c;
    return *this;
}
