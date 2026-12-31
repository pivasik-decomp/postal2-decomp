#pragma pack(push, 4)
class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& O); };
struct __declspec(dllimport) FStringNoInit { char pad[12]; FStringNoInit& operator=(const FStringNoInit& O); };
struct FSubA_104358E0 { char pad[12]; FSubA_104358E0& operator=(const FSubA_104358E0& O); };
struct FSubB_104358E0 { char pad[12]; FSubB_104358E0& operator=(const FSubB_104358E0& O); };
struct FV2 { int a, b; };
struct FV3 { int a, b, c; };
struct FObj_104358E0 : public UObject {
    int f_28;
    FStringNoInit s_2c;
    int f_38;
    FSubA_104358E0 a_3c;
    unsigned int bf_48_0 : 1;
    FV3 v_4c;
    FV3 v_58;
    unsigned int bf_64_0 : 1;
    int f_68;
    int f_6c;
    FSubB_104358E0 b_70;
    int f_7c;
    int f_80;
    int f_84;
    FObj_104358E0& operator=(const FObj_104358E0& O);
};
#pragma pack(pop)
FObj_104358E0& FObj_104358E0::operator=(const FObj_104358E0& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    s_2c = O.s_2c;
    f_38 = O.f_38;
    a_3c = O.a_3c;
    bf_48_0 = O.bf_48_0;
    v_4c = O.v_4c;
    v_58 = O.v_58;
    bf_64_0 = O.bf_64_0;
    f_68 = O.f_68;
    f_6c = O.f_6c;
    b_70 = O.b_70;
    f_7c = O.f_7c;
    f_80 = O.f_80;
    f_84 = O.f_84;
    return *this;
}
