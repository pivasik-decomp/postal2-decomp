#pragma pack(push, 4)
class __declspec(dllimport) UObject { public: char pad[0x28]; UObject& operator=(const UObject& O); };
class __declspec(dllimport) FOutputDevice { public: char pad[4]; FOutputDevice& operator=(const FOutputDevice& O); };
class __declspec(dllimport) FExec { public: char pad[4]; FExec& operator=(const FExec& O); };
struct FSubA_104370B0 { char pad[12]; FSubA_104370B0& operator=(const FSubA_104370B0& O); };
struct FV2 { int a, b; };
struct FV3 { int a, b, c; };
struct FObj_104370B0 : public UObject, public FOutputDevice, public FExec {
    int f_30;
    int f_34;
    unsigned int bf_38_0 : 1;
    unsigned int bf_38_1 : 1;
    unsigned int bf_38_2 : 1;
    int f_3c;
    int f_40;
    int f_44;
    int f_48;
    int f_4c;
    unsigned char b_50;
    unsigned char pad_51[3];
    int f_54;
    FSubA_104370B0 a_58;
    FObj_104370B0& operator=(const FObj_104370B0& O);
};
#pragma pack(pop)
FObj_104370B0& FObj_104370B0::operator=(const FObj_104370B0& O) {
    UObject::operator=(O); FOutputDevice::operator=(O); FExec::operator=(O);
    f_30 = O.f_30;
    f_34 = O.f_34;
    bf_38_0 = O.bf_38_0;
    bf_38_1 = O.bf_38_1;
    bf_38_2 = O.bf_38_2;
    f_3c = O.f_3c;
    f_40 = O.f_40;
    f_44 = O.f_44;
    f_48 = O.f_48;
    f_4c = O.f_4c;
    b_50 = O.b_50;
    f_54 = O.f_54;
    a_58 = O.a_58;
    return *this;
}
