// Auto-matched zero-reloc operator= (inlined base copy of f_4)
#pragma pack(push, 4)
struct FBase_10433550 {
    int _pad;
    int f_4;
    FBase_10433550& operator=(const FBase_10433550& O) { f_4 = O.f_4; return *this; }
};
struct FDer_10433550 : public FBase_10433550 {
    int f_8;
    int f_C;
    FDer_10433550& operator=(const FDer_10433550& O);
};
FDer_10433550& FDer_10433550::operator=(const FDer_10433550& O) {
    FBase_10433550::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    f_C = O.f_C;
    return *this;
}
#pragma pack(pop)
