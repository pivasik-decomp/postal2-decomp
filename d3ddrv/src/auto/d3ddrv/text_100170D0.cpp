struct FStage170D0 {
    unsigned char pad00[0x14];
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
};

extern "C" void __stdcall func_100170D0(FStage170D0* S, int Unused) {
    (void)Unused;
    S->f2c = 0;
    S->f18 = 2;
    S->f24 = 1;
    S->f14 = 3;
}
