#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FSubA { char pad[12]; FSubA& operator=(const FSubA& O); };
struct FSubB { char pad[12]; FSubB& operator=(const FSubB& O); };
struct FSubC {
    char pad[12];
    FSubC& operator=(const FSubC& O);
    void Shrink();
};
struct FSubGroup_34B10 {
    FSubC c_0;
    int f_c;
    int f_10;
    FSubGroup_34B10& operator=(const FSubGroup_34B10& O) {
        c_0 = O.c_0;
        f_10 = O.f_10;
        c_0.Shrink();
        return *this;
    }
};
struct FObj_10434B10 : public UObject {
    FSubA a_28;
    FSubB b_34;
    FSubGroup_34B10 g_40;
    int f_54;
    int f_58;
    FObj_10434B10& operator=(const FObj_10434B10& O);
};
#pragma pack(pop)
FObj_10434B10& FObj_10434B10::operator=(const FObj_10434B10& O) {
    UObject::operator=(O);
    a_28 = O.a_28;
    b_34 = O.b_34;
    g_40 = O.g_40;
    f_54 = O.f_54;
    f_58 = O.f_58;
    return *this;
}
