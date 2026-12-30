struct FHash104D0DC0 {
    int pad0;
    int Num;
    int pad1[2];
    int Size;
    void __thiscall func_104D32A0();
};
struct FObj104D0DC0 {
    FHash104D0DC0* H;
    int pad0[2];
    int Flag;
    void __thiscall func_104D0DC0();
};
void FObj104D0DC0::func_104D0DC0() {
    if (Flag) {
        FHash104D0DC0* h = H;
        int minSize = 2 * h->Num + 8;
        if (h->Size > minSize) {
            do {
                h->Size /= 2;
            } while (h->Size > minSize);
        }
        h->func_104D32A0();
    }
}
