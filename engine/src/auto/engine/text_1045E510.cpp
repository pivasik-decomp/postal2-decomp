struct S1045E510 {
    char pad[0x7c];
    unsigned int flags;
    int func_1045E510();
};
int S1045E510::func_1045E510() {
    return (flags & 0x1) || (flags & 0x2);
}
