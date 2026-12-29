class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& o); };
class UAnimNotifyProps : public UObject {
public:
    int f28;
    UAnimNotifyProps& operator=(const UAnimNotifyProps& o);
};
UAnimNotifyProps& UAnimNotifyProps::operator=(const UAnimNotifyProps& o) {
    UObject::operator=(o); f28 = o.f28;
    return *this;
}
