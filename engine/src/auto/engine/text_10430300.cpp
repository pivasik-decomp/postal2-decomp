struct BaseSub {
    unsigned char pad[0x268];
    BaseSub& operator=(const BaseSub&);
};
struct C_10430300 : public BaseSub {
    unsigned int bf_268_0 : 1;
    C_10430300& operator=(const C_10430300&);
};
C_10430300& C_10430300::operator=(const C_10430300& Other) {
    BaseSub::operator=(Other);
    bf_268_0 = Other.bf_268_0;
    return *this;
}
