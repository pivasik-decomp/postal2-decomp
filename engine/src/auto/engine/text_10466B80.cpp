struct S10466B80 {
    char pad[0x7c];
    unsigned int flags;
    int func_10466B80();
};
int S10466B80::func_10466B80() {
    return (flags >> 1) & 1;
}
