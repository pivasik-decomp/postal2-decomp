
class __declspec(dllimport) UObject {
public:
    UObject& operator=(const UObject&);
    unsigned char pad[0x28];
};

class UDerivedShell : public UObject {
public:
    unsigned int f28;
    unsigned int f2c : 1;
    unsigned int f30, f34, f38, f3c, f40;
    unsigned char f44;
    UDerivedShell& operator=(const UDerivedShell& o);
};

UDerivedShell& UDerivedShell::operator=(const UDerivedShell& o) {
    UObject::operator=(o);
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    f40 = o.f40;
    f44 = o.f44;
    return *this;
}
