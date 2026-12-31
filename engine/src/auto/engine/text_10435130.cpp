#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    char pad[0x28];
    UObject& operator=(const UObject& O);
};
struct FV3 { int a, b, c; };
struct FSubA { char pad[12]; FSubA& operator=(const FSubA& O); };
struct FSubB { char pad[12]; FSubB& operator=(const FSubB& O); };
struct FSubC { char pad[12]; FSubC& operator=(const FSubC& O); };
struct FSubD { char pad[12]; FSubD& operator=(const FSubD& O); };
struct FSubGroup {
    FSubA a;
    FSubB b;
    FSubC c;
    FSubD d;
    FSubGroup& operator=(const FSubGroup& O) {
        a = O.a;
        b = O.b;
        c = O.c;
        d = O.d;
        return *this;
    }
};
struct FObj_10435130 : public UObject {
    int f_28;
    int f_2c;
    int f_30;
    int f_34;
    int f_38;
    int f_3c;
    FV3 v_40;
    FSubGroup g_4c;
    FObj_10435130& operator=(const FObj_10435130& O);
};
#pragma pack(pop)
FObj_10435130& FObj_10435130::operator=(const FObj_10435130& O) {
    UObject::operator=(O);
    f_28 = O.f_28;
    f_2c = O.f_2c;
    f_30 = O.f_30;
    f_34 = O.f_34;
    f_38 = O.f_38;
    f_3c = O.f_3c;
    v_40 = O.v_40;
    g_4c = O.g_4c;
    return *this;
}
