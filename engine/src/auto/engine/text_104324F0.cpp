// Auto-matched MI operator= with base at +0xC
#pragma pack(push, 4)
struct FBaseA_104324F0 {
    virtual ~FBaseA_104324F0();
    int f_4, f_8;
};
struct FBaseB_104324F0 {
    unsigned char _d[0xC];
    FBaseB_104324F0& operator=(const FBaseB_104324F0& O);
};
struct FDer_104324F0 : public FBaseA_104324F0, public FBaseB_104324F0 {
    int f_18;
    FDer_104324F0& operator=(const FDer_104324F0& O);
};
FDer_104324F0& FDer_104324F0::operator=(const FDer_104324F0& O) {
    FBaseB_104324F0::operator=(O);
    f_4 = O.f_4; f_8 = O.f_8; f_18 = O.f_18;
    return *this;
}
#pragma pack(pop)
