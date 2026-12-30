struct FItem72 {
    unsigned char pad0[0x11C];
    int Val;
};
struct FObj10458D90 {
    unsigned char pad0[0x8C];
    unsigned char* Base;
    int __thiscall func_10458000();
    int __thiscall func_10458D90(int Idx);
};
int FObj10458D90::func_10458D90(int Idx) {
    int v = *(int*)(Base + Idx * 72 + 0x11C);
    if (!v)
        return func_10458000();
    return v;
}
