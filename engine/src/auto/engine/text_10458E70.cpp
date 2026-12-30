struct S10458E70 {
    unsigned char b[3];
    int func_10458E70() const;
};
int S10458E70::func_10458E70() const {
    return ((((int)b[2] & ~7) << 5) + ((int)b[1] & ~3)) * 8 + ((int)b[0] >> 3);
}
