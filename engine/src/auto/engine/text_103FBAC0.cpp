#pragma pack(push, 4)
struct FObj_103FBAC0 {
    int d[8];
    FObj_103FBAC0& operator=(const FObj_103FBAC0& O);
};
#pragma pack(pop)
FObj_103FBAC0& FObj_103FBAC0::operator=(const FObj_103FBAC0& O) {
    for (int i = 0; i < 8; i++)
        d[i] = O.d[i];
    return *this;
}
