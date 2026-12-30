// Auto-matched operator= with member FMem at +0x4
#pragma pack(push, 4)
struct FMem_10432B00 {
    unsigned char _d[0xC];
    FMem_10432B00& operator=(const FMem_10432B00& O);
};
struct FObj_10432B00 {
    int f_0;
    FMem_10432B00 f_4;
    int f_10;
    FObj_10432B00& operator=(const FObj_10432B00& O);
};
FObj_10432B00& FObj_10432B00::operator=(const FObj_10432B00& O) {
    f_0 = O.f_0;
    f_4 = O.f_4;
    f_10 = O.f_10;
    return *this;
}
#pragma pack(pop)
