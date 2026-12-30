struct S1045E250 {
    char pad[0x240];
    unsigned int flags;
    int func_1045E250();
};
int S1045E250::func_1045E250() {
    return (flags & 0x40) || (flags & 0x80);
}
