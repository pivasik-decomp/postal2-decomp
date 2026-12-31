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
struct FInner_104381F0 {
    char pad[12];
    FInner_104381F0& operator=(const FInner_104381F0* O);
};
struct FSub_104381F0 {
    int vtbl;
    int f_4;
    int f_8;
    FInner_104381F0 in_c;
    int f_18;
    FSub_104381F0& operator=(const FSub_104381F0& O) {
        in_c = (O ? &O.in_c : 0);
        f_4 = O.f_4;
        f_8 = O.f_8;
        f_18 = O.f_18;
        return *this;
    }
    operator bool() const { return this != 0; }
};
struct FObj_104381F0 : public UObject {
    FSub_104381F0 sub_28;
    int f_44;
    FString s_48;
    int f_54;
    int f_58;
    int f_5c;
    int f_60;
    FObj_104381F0& operator=(const FObj_104381F0& O);
};
#pragma pack(pop)
FObj_104381F0& FObj_104381F0::operator=(const FObj_104381F0& O) {
    UObject::operator=(O);
    sub_28 = O.sub_28;
    f_44 = O.f_44;
    s_48 = O.s_48;
    f_54 = O.f_54;
    f_58 = O.f_58;
    f_5c = O.f_5c;
    f_60 = O.f_60;
    return *this;
}
