struct FEntry20 {
    unsigned char pad[0x0E];
    unsigned short Val;
    unsigned char pad2[0x04];
};
struct FSub1054E500 {
    unsigned char pad[0x54];
    FEntry20* Entries;
};
struct FObj1054E500 {
    int pad0;
    FSub1054E500* Sub;
    int Idx;
    int __thiscall func_1054E500() const;
};
int FObj1054E500::func_1054E500() const {
    return Sub->Entries[Idx].Val * 6;
}
