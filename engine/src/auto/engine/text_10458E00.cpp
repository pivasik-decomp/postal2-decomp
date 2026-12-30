struct S10458E00 {
    unsigned char b[4];
    int func_10458E00() const;
};

int S10458E00::func_10458E00() const {
    return (((((int)b[3] & ~15) << 4) + ((int)b[2] & ~15)) << 4) + ((int)b[0] >> 4) + ((int)b[1] & ~15);
}
