#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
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

struct FSub7760 { char pad[16]; FSub7760& operator=(const FSub7760& O); };
struct FObj_10435530 : public UObject {
    int f_28;
    FSub7760 sub_2c;
    int f_3c;
    int f_40;
    FShared sh_44;
    int f_88;
    FObj_10435530& operator=(const FObj_10435530& O);
};
#pragma pack(pop)
FObj_10435530& FObj_10435530::operator=(const FObj_10435530& O) {
    UObject::operator=(O);
    sub_2c = O.sub_2c;
    f_3c = O.f_3c;
    f_40 = O.f_40;
    sh_44 = O.sh_44;
    f_88 = O.f_88;
    return *this;
}
