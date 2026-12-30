struct BaseSub {
    unsigned char pad[0x478];
    BaseSub& operator=(const BaseSub&);
};
struct C_1042F6D0 : public BaseSub {
    unsigned int f_478;
    C_1042F6D0& operator=(const C_1042F6D0&);
};
C_1042F6D0& C_1042F6D0::operator=(const C_1042F6D0& Other) {
    BaseSub::operator=(Other);
    f_478 = Other.f_478;
    return *this;
}
