
#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit& operator=(const FStringNoInit&);
    unsigned char pad[12];
};
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char pad[0x28];
};
class UShellDerived : public UObject {
public:
    unsigned int f28;
    unsigned int f2c : 1;
    unsigned int f30, f34, f38, f3c;
    FStringNoInit f40;
    unsigned int f4c;
    unsigned int f50 : 1;
    unsigned int f54, f58, f5c;
    UShellDerived& operator=(const UShellDerived& o);
};
#pragma pack(pop)
UShellDerived& UShellDerived::operator=(const UShellDerived& o) {
    UObject::operator=(o);
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    f40 = o.f40;
    f4c = o.f4c;
    f50 = o.f50;
    f54 = o.f54;
    f58 = o.f58;
    f5c = o.f5c;
    return *this;
}
