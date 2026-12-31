#pragma pack(push, 4)
struct Base104397B0 {
    char pad[0x50];
    Base104397B0& operator=(const Base104397B0& O);
};
struct SubArr104397B0 {
    void* Data; int ArrayNum; int ArrayMax;
    SubArr104397B0& operator=(const SubArr104397B0& O);
};
struct Cls104397B0 : public Base104397B0 {
    int f50, f54, f58;
    double f5c;
    int f64, f68, f6c, f70;
    unsigned char f74;
    int f78;
    unsigned int b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1;
    unsigned char f80;
    int f84, f88, f8c, f90, f94;
    unsigned char f98, f99;
    int f9c, fa0, fa4;
    SubArr104397B0 fa8;
    unsigned char fb4, fb5, fb6;
    int fb8;
    double fbc;
    Cls104397B0& operator=(const Cls104397B0& O);
};
#pragma pack(pop)
Cls104397B0& Cls104397B0::operator=(const Cls104397B0& O) {
    Base104397B0::operator=(O);
    f50 = O.f50; f54 = O.f54; f58 = O.f58;
    f5c = O.f5c;
    f64 = O.f64; f68 = O.f68; f6c = O.f6c; f70 = O.f70;
    f74 = O.f74;
    f78 = O.f78;
    b0 = O.b0; b1 = O.b1; b2 = O.b2; b3 = O.b3; b4 = O.b4; b5 = O.b5; b6 = O.b6; b7 = O.b7; b8 = O.b8;
    f80 = O.f80;
    f84 = O.f84; f88 = O.f88; f8c = O.f8c; f90 = O.f90; f94 = O.f94;
    f98 = O.f98; f99 = O.f99;
    f9c = O.f9c; fa0 = O.fa0; fa4 = O.fa4;
    fa8 = O.fa8;
    fb4 = O.fb4; fb5 = O.fb5; fb6 = O.fb6;
    fb8 = O.fb8;
    fbc = O.fbc;
    return *this;
}
