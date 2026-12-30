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
struct FObj_10434360 : public UObject {
    unsigned int b_28_0 : 1;
    unsigned int b_28_1 : 1;
    unsigned int b_28_2 : 1;
    int f_2c;
    int f_30;
    unsigned char f_34;
    unsigned char f_35;
    unsigned short pad_36;
    unsigned int b_38_0 : 1;
    unsigned int b_38_1 : 1;
    int f_3c;
    int f_40;
    int f_44;
    FStringNoInit s_48;
    FStringNoInit arr_54[16];
    unsigned int b_114_0 : 1;
    unsigned int b_114_1 : 1;
    unsigned int b_114_2 : 1;
    FObj_10434360& operator=(const FObj_10434360& O);
};
#pragma pack(pop)
FObj_10434360& FObj_10434360::operator=(const FObj_10434360& O) {
    UObject::operator=(O);
    b_28_0 = O.b_28_0;
    b_28_1 = O.b_28_1;
    b_28_2 = O.b_28_2;
    f_2c = O.f_2c;
    f_30 = O.f_30;
    f_34 = O.f_34;
    f_35 = O.f_35;
    b_38_0 = O.b_38_0;
    b_38_1 = O.b_38_1;
    f_3c = O.f_3c;
    f_40 = O.f_40;
    f_44 = O.f_44;
    s_48 = O.s_48;
    for (int i = 0; i < 16; i++)
        arr_54[i] = O.arr_54[i];
    b_114_0 = O.b_114_0;
    b_114_1 = O.b_114_1;
    b_114_2 = O.b_114_2;
    return *this;
}
