struct Inner1045E390 {
    char pad0[0x3fc];
    int f3fc;
    int pad1;
    int state;
};
struct S1045E390 {
    char pad[0x30];
    Inner1045E390* p30;
    int func_1045E390() const;
};
int S1045E390::func_1045E390() const {
    if (p30) {
        int s = p30->state;
        if (s == 1 || s == 2 || s == 3 || s == 4 || s == 5 || s == 6 || s == 7 || s == 30 || (s == 16 && p30->f3fc)) {
            return 1;
        }
    }
    return 0;
}
