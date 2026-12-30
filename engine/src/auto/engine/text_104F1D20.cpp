struct S104F1D20 {
    char pad[0x3c]; unsigned char b3c;
    int func_104F1D20() const;
};
int S104F1D20::func_104F1D20() const {
    unsigned char v = b3c;
    return v == 1 || v == 2 || v == 3 || v == 4 || v == 5 || v == 6;
}
