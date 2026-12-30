struct FObj1050A760 {
    unsigned char pad[0x30C];
    unsigned int Flags;
    int __thiscall func_1050A760(int a, int b, int c, int d);
};
int FObj1050A760::func_1050A760(int a, int b, int c, int d) {
    Flags &= ~2u;
    return 0;
}
