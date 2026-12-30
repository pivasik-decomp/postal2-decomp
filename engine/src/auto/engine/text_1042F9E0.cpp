#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    char pad[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
struct FBase_1042F9E0 {
    char pad[0x268];
    FBase_1042F9E0& operator=(const FBase_1042F9E0& O);
};
struct FObj_1042F9E0 : public FBase_1042F9E0 {
    FStringNoInit s_268;
    int f_274;
    int f_278;
    int f_27c;
    int f_280;
    int f_284;
    int f_288;
    int f_28c;
    int f_290;
    FStringNoInit arr_294[4];
    FObj_1042F9E0& operator=(const FObj_1042F9E0& O);
};
#pragma pack(pop)
FObj_1042F9E0& FObj_1042F9E0::operator=(const FObj_1042F9E0& O) {
    FBase_1042F9E0::operator=(O);
    s_268 = O.s_268;
    f_274 = O.f_274;
    f_278 = O.f_278;
    f_27c = O.f_27c;
    f_280 = O.f_280;
    f_284 = O.f_284;
    f_288 = O.f_288;
    f_28c = O.f_28c;
    f_290 = O.f_290;
    for (int i = 0; i < 4; i++)
        arr_294[i] = O.arr_294[i];
    return *this;
}
