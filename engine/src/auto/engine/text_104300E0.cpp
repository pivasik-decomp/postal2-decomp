// Auto-matched FBase_104300E0 + FStringNoInit derived operator=
struct __declspec(dllimport) FStringNoInit {
    unsigned char _data[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
class FBase_104300E0 {
public:
    unsigned char _base[0x268];
    FBase_104300E0& operator=(const FBase_104300E0& O);
};
class FDer_104300E0 : public FBase_104300E0 {
public:
    unsigned char f_268;
    unsigned char _pad_1[3];
    FStringNoInit f_26C;
    unsigned int bf_278_0 : 1;
    unsigned int bf_278_1 : 1;
    int f_27C;
    int f_280;
    int f_284;
    int f_288;
    int f_28C;
    int f_290;
    int f_294;
    unsigned int bf_298_0 : 1;
    unsigned int bf_298_1 : 1;
    FDer_104300E0& operator=(const FDer_104300E0& O);
};
FDer_104300E0& FDer_104300E0::operator=(const FDer_104300E0& O) {
    FBase_104300E0::operator=(O);
    f_268 = O.f_268;
    f_26C = O.f_26C;
    bf_278_0 = O.bf_278_0;
    bf_278_1 = O.bf_278_1;
    f_27C = O.f_27C;
    f_280 = O.f_280;
    f_284 = O.f_284;
    f_288 = O.f_288;
    f_28C = O.f_28C;
    f_290 = O.f_290;
    f_294 = O.f_294;
    bf_298_0 = O.bf_298_0;
    bf_298_1 = O.bf_298_1;
    return *this;
}
