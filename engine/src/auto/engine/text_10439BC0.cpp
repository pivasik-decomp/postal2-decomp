#pragma pack(push, 4)
struct FBase78 {
    char pad[0x78];
    FBase78& operator=(const FBase78& O);
};
struct FSub6A20 { char pad[12]; FSub6A20& operator=(const FSub6A20& O); };
struct FData70 { int a[0x1c]; };
struct FObj_10439BC0 : public FBase78 {
    FSub6A20 s_78;
    FSub6A20 s_84;
    int f_90, f_94, f_98, f_9c, f_a0, f_a4;
    FData70 d_a8;
    FObj_10439BC0& operator=(const FObj_10439BC0& O);
};
#pragma pack(pop)
FObj_10439BC0& FObj_10439BC0::operator=(const FObj_10439BC0& O) {
    FBase78::operator=(O);
    s_78 = O.s_78;
    s_84 = O.s_84;
    f_90 = O.f_90; f_94 = O.f_94; f_98 = O.f_98;
    f_9c = O.f_9c; f_a0 = O.f_a0; f_a4 = O.f_a4;
    d_a8 = O.d_a8;
    return *this;
}
