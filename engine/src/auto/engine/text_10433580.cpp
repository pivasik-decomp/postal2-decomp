// Auto-matched zero-reloc operator= (inlined base copy of f_4 + FV3s)
#pragma pack(push, 4)
struct FV3_10433580 { int a, b, c; };
struct FBase_10433580 {
    int _pad;
    int f_4;
    FBase_10433580& operator=(const FBase_10433580& O) { f_4 = O.f_4; return *this; }
};
struct FDer_10433580 : public FBase_10433580 {
    int f_8;
    FV3_10433580 f_C;
    FV3_10433580 f_18;
    FDer_10433580& operator=(const FDer_10433580& O);
};
FDer_10433580& FDer_10433580::operator=(const FDer_10433580& O) {
    FBase_10433580::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    f_C = O.f_C;
    f_18 = O.f_18;
    return *this;
}
#pragma pack(pop)
