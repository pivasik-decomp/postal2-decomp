struct S1055E3A0 {
    char pad0[0x34];
    unsigned char state;
    char pad1[0xf];
    float f44;
    float f48;
    int func_1055E3A0(float t, int unused);
};
int S1055E3A0::func_1055E3A0(float t, int unused) {
    if (state == 2) {
        state = 3;
        return 0;
    }
    if (t > f44 && t <= f48) {
        state = 1;
        return 1;
    }
    if (t > f48) {
        state = 2;
    }
    return 1;
}
