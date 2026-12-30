// Auto-matched FBase_1042DB80 + FStringNoInit derived operator=
struct __declspec(dllimport) FStringNoInit {
    unsigned char _data[12];
    FStringNoInit& operator=(const FStringNoInit& O);
};
class FBase_1042DB80 {
public:
    unsigned char _base[0x268];
    FBase_1042DB80& operator=(const FBase_1042DB80& O);
};
class FDer_1042DB80 : public FBase_1042DB80 {
public:
    int f_268;
    int f_26C;
    int f_270;
    unsigned int bf_274_0 : 1;
    unsigned int bf_274_1 : 1;
    unsigned int bf_274_2 : 1;
    int f_278;
    FStringNoInit f_27C;
    int f_288;
    FDer_1042DB80& operator=(const FDer_1042DB80& O);
};
FDer_1042DB80& FDer_1042DB80::operator=(const FDer_1042DB80& O) {
    FBase_1042DB80::operator=(O);
    f_268 = O.f_268;
    f_26C = O.f_26C;
    f_270 = O.f_270;
    bf_274_0 = O.bf_274_0;
    bf_274_1 = O.bf_274_1;
    bf_274_2 = O.bf_274_2;
    f_278 = O.f_278;
    f_27C = O.f_27C;
    f_288 = O.f_288;
    return *this;
}
