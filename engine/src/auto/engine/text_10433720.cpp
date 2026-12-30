#pragma pack(push, 4)
struct FBase_10433720 {
    int vtbl;
    int f_4;
    FBase_10433720& operator=(const FBase_10433720& O) { f_4 = O.f_4; return *this; }
};
struct FObj_10433720 : public FBase_10433720 {
    int f_8;
    int f_c;
    FObj_10433720& operator=(const FObj_10433720& O);
};
#pragma pack(pop)
FObj_10433720& FObj_10433720::operator=(const FObj_10433720& O) {
    FBase_10433720::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    f_c = O.f_c;
    return *this;
}
