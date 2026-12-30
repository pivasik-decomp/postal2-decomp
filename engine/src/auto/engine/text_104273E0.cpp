// Auto-matched MI operator= with base at +0xC
#pragma pack(push, 4)
struct FBaseA_104273E0 {
    virtual ~FBaseA_104273E0();
    int f_4, f_8;
};
struct FBaseB_104273E0 {
    unsigned char _d[0xC];
    FBaseB_104273E0& operator=(const FBaseB_104273E0& O);
};
struct FDer_104273E0 : public FBaseA_104273E0, public FBaseB_104273E0 {
    FDer_104273E0& operator=(const FDer_104273E0& O);
};
FDer_104273E0& FDer_104273E0::operator=(const FDer_104273E0& O) {
    FBaseB_104273E0::operator=(O);
    f_4 = O.f_4; f_8 = O.f_8;
    return *this;
}
#pragma pack(pop)
