struct FItem40 { unsigned char b[40]; };
struct FObj10458360 {
    unsigned char pad[0xA8];
    FItem40* Data;
    FItem40* __thiscall func_10458360(int Idx) const;
};
FItem40* FObj10458360::func_10458360(int Idx) const {
    return &Data[Idx];
}
