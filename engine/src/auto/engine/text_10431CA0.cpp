#pragma pack(push, 4)
struct FObj_10431CA0 {
    unsigned short f_0;
    int f_4;
    int f_8;
    FObj_10431CA0& operator=(const FObj_10431CA0& O);
};
#pragma pack(pop)
FObj_10431CA0& FObj_10431CA0::operator=(const FObj_10431CA0& O) {
    f_0 = O.f_0;
    f_4 = O.f_4;
    f_8 = O.f_8;
    return *this;
}
