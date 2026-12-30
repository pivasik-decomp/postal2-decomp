#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
struct FSub_104389D0 {
    unsigned char b_0;
    int f_4;
    int f_8;
    float f_c;
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    float f_20;
    float f_24;
    float f_28;
    int f_2c;
    int f_30;
    int f_34;
};
struct FObj_104389D0 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    unsigned char b_34;
    FStringNoInit s_38;
    int f_44;
    int f_48;
    int f_4c;
    FSub_104389D0 sub_50;
    FObj_104389D0& operator=(const FObj_104389D0& O);
};
#pragma pack(pop)
FObj_104389D0& FObj_104389D0::operator=(const FObj_104389D0& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_2c = O.f_2c;
    f_30 = O.f_30;
    b_34 = O.b_34;
    s_38 = O.s_38;
    f_44 = O.f_44;
    f_48 = O.f_48;
    f_4c = O.f_4c;
    sub_50 = O.sub_50;
    return *this;
}
