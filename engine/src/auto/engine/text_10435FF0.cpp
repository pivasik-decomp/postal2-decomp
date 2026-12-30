class __declspec(dllimport) UObject {
public:
    unsigned char pad[0x28];
    UObject& operator=(const UObject&);
};
struct C_10435FF0 : public UObject {
    unsigned int f_28;
    C_10435FF0& operator=(const C_10435FF0&);
};
C_10435FF0& C_10435FF0::operator=(const C_10435FF0& Other) {
    UObject::operator=(Other);
    f_28 = Other.f_28;
    return *this;
}
