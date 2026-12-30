struct FSub1045E430 {
    unsigned char pad[0x3F8];
    unsigned int Flags;
};
struct FObj1045E430 {
    unsigned char pad[0x30];
    FSub1045E430* Sub;
    int __thiscall func_1045E430() const;
};
int FObj1045E430::func_1045E430() const {
    return Sub && (Sub->Flags & 0x2800);
}
