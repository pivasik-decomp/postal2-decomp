#pragma pack(push, 4)
struct FBase_104335D0 {
    int vtbl;
    int f_4;
    FBase_104335D0& operator=(const FBase_104335D0& O) { f_4 = O.f_4; return *this; }
};
struct FObj_104335D0 : public FBase_104335D0 {
    int f_8;
    FObj_104335D0& operator=(const FObj_104335D0& O);
};
#pragma pack(pop)
FObj_104335D0& FObj_104335D0::operator=(const FObj_104335D0& O) {
    FBase_104335D0::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    return *this;
}
