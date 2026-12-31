struct FBase2EC { char pad[0x2ec]; FBase2EC& operator=(const FBase2EC& O); };
struct FSub2200 { int a, b, c; FSub2200& operator=(const FSub2200& O); };
struct FObj28F60 : public FBase2EC {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    FSub2200 s_2f0;
    FObj28F60& operator=(const FObj28F60& O);
};
FObj28F60& FObj28F60::operator=(const FObj28F60& O) {
    FBase2EC::operator=(O);
    b0 = O.b0;
    b1 = O.b1;
    b2 = O.b2;
    s_2f0 = O.s_2f0;
    return *this;
}
