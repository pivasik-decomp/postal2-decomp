struct S105554C0 {
    char pad[0x6e]; unsigned char b6e; unsigned char b6f;
    int func_105554C0(unsigned char mask) const;
};
int S105554C0::func_105554C0(unsigned char mask) const {
    return b6e > 0 && !(b6f & (mask | 0x21));
}
