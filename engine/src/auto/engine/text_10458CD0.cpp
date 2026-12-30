struct S10458CD0 {
    char pad[0x30];
    unsigned int flags;
    int func_10458CD0();
};
int S10458CD0::func_10458CD0() {
    return (flags >> 1) & 1;
}
