class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10433B40 : public UObject {
    unsigned int f_28;
    C_10433B40& operator=(const C_10433B40&);
};
C_10433B40& C_10433B40::operator=(const C_10433B40& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
