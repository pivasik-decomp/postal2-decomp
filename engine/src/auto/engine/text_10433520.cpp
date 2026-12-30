// Auto-matched zero-reloc operator= (inlined base copy of f_4)
#pragma pack(push, 4)
struct FBase_10433520 {
    int _pad;
    int f_4;
    FBase_10433520& operator=(const FBase_10433520& O) { f_4 = O.f_4; return *this; }
};
struct FDer_10433520 : public FBase_10433520 {
    int f_8;
    int f_C;
    FDer_10433520& operator=(const FDer_10433520& O);
};
FDer_10433520& FDer_10433520::operator=(const FDer_10433520& O) {
    FBase_10433520::operator=(O);
    f_4 = O.f_4;
    f_8 = O.f_8;
    f_C = O.f_C;
    return *this;
}
#pragma pack(pop)
