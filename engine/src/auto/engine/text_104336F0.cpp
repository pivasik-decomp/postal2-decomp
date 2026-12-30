// Auto-matched zero-reloc operator= (inlined base copy of f_4)
#pragma pack(push, 4)
struct FBase_104336F0 {
    int _pad;
    int f_4;
    FBase_104336F0& operator=(const FBase_104336F0& O) { f_4 = O.f_4; return *this; }
};
struct FDer_104336F0 : public FBase_104336F0 {
    int f_8;
    int f_C;
    FDer_104336F0& operator=(const FDer_104336F0& O);
};
FDer_104336F0& FDer_104336F0::operator=(const FDer_104336F0& O) {
    FBase_104336F0::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    f_C = O.f_C;
    return *this;
}
#pragma pack(pop)
