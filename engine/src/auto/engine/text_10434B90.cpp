#pragma pack(push, 4)
struct FBase110 { char pad[0x110]; FBase110& operator=(const FBase110& O); };
class __declspec(dllimport) FString {
public:
    char pad[12];
    FString& operator=(const FString& O);
};
struct FSub6850 { char pad[12]; FSub6850& operator=(const FSub6850& O); };
struct FShared {
    FString s_0;
    FString s_c;
    int f_18;
    FString s_1c;
    FSub6850 sub_28;
    FString s_34;
    int f_40;
    FShared& operator=(const FShared& O) {
        s_0 = O.s_0;
        s_c = O.s_c;
        f_18 = O.f_18;
        s_1c = O.s_1c;
        sub_28 = O.sub_28;
        s_34 = O.s_34;
        f_40 = O.f_40;
        return *this;
    }
};

struct FObj_10434B90 : public FBase110 {
    int f_110;
    int f_114;
    int f_118;
    FShared sh_11c;
    FSub6850 sub_160;
    FSub6850 sub_16c;
    int f_178;
    int f_17c;
    int f_180;
    int f_184;
    int f_188;
    int f_18c;
    int f_190;
    double d_194;
    FString s_19c;
    unsigned int b_1a8 : 1;
    FObj_10434B90& operator=(const FObj_10434B90& O);
};
#pragma pack(pop)
FObj_10434B90& FObj_10434B90::operator=(const FObj_10434B90& O) {
    FBase110::operator=(O);
    f_110 = O.f_110;
    f_114 = O.f_114;
    f_118 = O.f_118;
    sh_11c = O.sh_11c;
    sub_160 = O.sub_160;
    sub_16c = O.sub_16c;
    f_178 = O.f_178;
    f_17c = O.f_17c;
    f_180 = O.f_180;
    f_184 = O.f_184;
    f_188 = O.f_188;
    f_18c = O.f_18c;
    f_190 = O.f_190;
    d_194 = O.d_194;
    s_19c = O.s_19c;
    b_1a8 = O.b_1a8;
    return *this;
}
