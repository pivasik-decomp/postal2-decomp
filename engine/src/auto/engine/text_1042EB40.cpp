// Auto-matched FBase_1042EB40 + FStringNoInit derived operator=
struct __declspec(dllimport) FStringNoInit {
    unsigned char _data[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
class FBase_1042EB40 {
public:
    unsigned char _base[0x2c8];
    FBase_1042EB40& operator=(const FBase_1042EB40& O);
};
class FDer_1042EB40 : public FBase_1042EB40 {
public:
    int f_2C8;
    unsigned int bf_2CC_0 : 1;
    unsigned int bf_2CC_1 : 1;
    unsigned int bf_2CC_2 : 1;
    unsigned int bf_2CC_3 : 1;
    FStringNoInit f_2D0;
    int f_2DC;
    int f_2E0;
    FDer_1042EB40& operator=(const FDer_1042EB40& O);
};
FDer_1042EB40& FDer_1042EB40::operator=(const FDer_1042EB40& O) {
    FBase_1042EB40::operator=(O);
    f_2C8 = O.f_2C8;
    bf_2CC_0 = O.bf_2CC_0;
    bf_2CC_1 = O.bf_2CC_1;
    bf_2CC_2 = O.bf_2CC_2;
    bf_2CC_3 = O.bf_2CC_3;
    f_2D0 = O.f_2D0;
    f_2DC = O.f_2DC;
    f_2E0 = O.f_2E0;
    return *this;
}
