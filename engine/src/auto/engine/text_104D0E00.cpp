struct FHash104D0E00 {
    int pad0;
    int Num;
    int pad1[2];
    int Size;
    void __thiscall func_104D3380();
};
struct FObj104D0E00 {
    FHash104D0E00* H;
    int pad0[2];
    int Flag;
    void __thiscall func_104D0E00();
};
void FObj104D0E00::func_104D0E00() {
    if (Flag) {
        FHash104D0E00* h = H;
        int minSize = 2 * h->Num + 8;
        if (h->Size > minSize) {
            do {
                h->Size /= 2;
            } while (h->Size > minSize);
        }
        h->func_104D3380();
    }
}
