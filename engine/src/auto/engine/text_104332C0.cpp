#pragma pack(push, 4)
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

struct FObj_104332C0 : public FShared {
    FObj_104332C0& operator=(const FObj_104332C0& O);
};
#pragma pack(pop)
FObj_104332C0& FObj_104332C0::operator=(const FObj_104332C0& O) {
    FShared::operator=(O);
    return *this;
}
