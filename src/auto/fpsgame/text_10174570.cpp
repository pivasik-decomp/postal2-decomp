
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
class UFpsDerived : public UObject {
public:
    FStringNoInit f28;
    unsigned int b0 : 1, b1 : 1;
    unsigned int f38, f3c;
    UFpsDerived& operator=(const UFpsDerived& o);
};
#pragma pack(pop)
UFpsDerived& UFpsDerived::operator=(const UFpsDerived& o) {
    UObject::operator=(o);
    f28 = o.f28;
    b0 = o.b0;
    b1 = o.b1;
    f38 = o.f38;
    f3c = o.f3c;
    return *this;
}
