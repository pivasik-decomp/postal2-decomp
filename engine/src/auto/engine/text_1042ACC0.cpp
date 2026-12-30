struct S12 { int a, b, c; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char pad[12];
    FStringNoInit& operator=(const FStringNoInit&);
};
struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042ACC0 : public BaseSub {
    unsigned char f_268;
    unsigned char f_269;
    unsigned char pad_0[0x2];
    unsigned int bf_26c_0 : 1;
    unsigned int bf_26c_1 : 1;
    unsigned int f_270;
    unsigned int f_274;
    S12 f_278;
    unsigned int f_284;
    unsigned int f_288;
    unsigned int f_28c;
    unsigned int f_290;
    unsigned int f_294;
    S12 f_298;
    S12 f_2a4;
    unsigned int f_2b0;
    unsigned int f_2b4;
    unsigned int f_2b8;
    FStringNoInit f_2bc;
    C_1042ACC0& operator=(const C_1042ACC0&);
};
C_1042ACC0& C_1042ACC0::operator=(const C_1042ACC0& Other) {
    BaseSub::operator=(Other);
    f_268 = Other.f_268;
    f_269 = Other.f_269;
    bf_26c_0 = Other.bf_26c_0;
    bf_26c_1 = Other.bf_26c_1;
    f_270 = Other.f_270;
    f_274 = Other.f_274;
    f_278 = Other.f_278;
    f_284 = Other.f_284;
    f_288 = Other.f_288;
    f_28c = Other.f_28c;
    f_290 = Other.f_290;
    f_294 = Other.f_294;
    f_298 = Other.f_298;
    f_2a4 = Other.f_2a4;
    f_2b0 = Other.f_2b0;
    f_2b4 = Other.f_2b4;
    f_2b8 = Other.f_2b8;
    f_2bc = Other.f_2bc;
    return *this;
}
