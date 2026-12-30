struct S10458E40 {
    unsigned char b[3];
    int func_10458E40() const;
};
int S10458E40::func_10458E40() const {
    return ((((int)b[2] & ~7) << 5) + ((int)b[1] & ~7)) * 4 + ((int)b[0] >> 3);
}
