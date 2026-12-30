// Auto-matched UObject::operator= derived class
class __declspec(dllimport) UObject {
public:
    unsigned char _base[0x28];
    UObject& operator=(const UObject& O);
};
class UDer_104342B0 : public UObject {
public:
    int f_28;
    int f_2C;
    unsigned int bf_30_0 : 1;
    unsigned int bf_30_1 : 1;
    unsigned char f_34;
    unsigned char _pad_5[3];
    unsigned char f_38;
    unsigned char f_39;
    unsigned char _pad_7[2];
    int f_3C;
    int f_40;
    int f_44;
    unsigned int bf_48_0 : 1;
    unsigned int bf_48_1 : 1;
    unsigned int bf_48_2 : 1;
    UDer_104342B0& operator=(const UDer_104342B0& O);
};
UDer_104342B0& UDer_104342B0::operator=(const UDer_104342B0& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_2C = O.f_2C;
    bf_30_0 = O.bf_30_0;
    bf_30_1 = O.bf_30_1;
    f_34 = O.f_34;
    f_38 = O.f_38;
    f_39 = O.f_39;
    f_3C = O.f_3C;
    f_40 = O.f_40;
    f_44 = O.f_44;
    bf_48_0 = O.bf_48_0;
    bf_48_1 = O.bf_48_1;
    bf_48_2 = O.bf_48_2;
    return *this;
}
