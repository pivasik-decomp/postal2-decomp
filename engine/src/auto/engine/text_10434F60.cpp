#pragma pack(push, 4)
class __declspec(dllimport) USubsystem {
public:
    char pad[0x2c];
    USubsystem& operator=(const USubsystem& O);
};
class __declspec(dllimport) FString {
public:
    char pad[12];
    FString& operator=(const FString& O);
};
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
struct FEntry_10434F60 {
    int id;
    FString s;
};
struct FObj_10434F60 : public USubsystem {
    FEntry_10434F60 arr1[40];
    FStringNoInit arr2[255];
    int f_ea0;
    int f_ea4;
    int f_ea8;
    int f_eac;
    unsigned char arr3[255];
    unsigned char pad_faf;
    int f_fb0;
    FObj_10434F60& operator=(const FObj_10434F60& O);
};
#pragma pack(pop)
FObj_10434F60& FObj_10434F60::operator=(const FObj_10434F60& O) {
    USubsystem::operator=(O);
    for (int i = 0; i < 40; i++)
        arr1[i] = O.arr1[i];
    for (int i = 0; i < 255; i++)
        arr2[i] = O.arr2[i];
    f_ea0 = O.f_ea0;
    f_ea4 = O.f_ea4;
    f_ea8 = O.f_ea8;
    f_eac = O.f_eac;
    for (int i = 0; i < 255; i++)
        arr3[i] = O.arr3[i];
    f_fb0 = O.f_fb0;
    return *this;
}
