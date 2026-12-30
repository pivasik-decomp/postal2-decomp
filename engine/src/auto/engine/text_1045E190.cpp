struct Inner1045E190 {
    char pad[0x404];
    int state;
};
struct S1045E190 {
    char pad[0x30];
    Inner1045E190* p30;
    int func_1045E190() const;
};
int S1045E190::func_1045E190() const {
    if (p30) {
        int s = p30->state;
        if (s == 13 || s == 14 || s == 15 || s == 1 || s == 2 || s == 3 || s == 4 || s == 5 || s == 6 || s == 7 || s == 8) {
            return 1;
        }
    }
    return 0;
}
