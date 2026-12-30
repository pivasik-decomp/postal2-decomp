struct FSub10457940 { unsigned char pad[0x28]; int Val; };
struct FObj10457940 {
    unsigned char pad[0x50];
    FSub10457940* Sub;
    int __thiscall func_10457940() const;
};
int FObj10457940::func_10457940() const {
    return Sub ? Sub->Val : 0;
}
