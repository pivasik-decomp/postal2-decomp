extern "C" void* gVtbl;
struct UFractalTexture { UFractalTexture(const UFractalTexture& o); };
struct S200 { unsigned int d[0x200]; };
struct S101 { unsigned int d[0x101]; };
struct S180 { unsigned int d[0x180]; };
struct UWaterTexture : UFractalTexture {
    char pad0[0xdc];
    unsigned char b0, b1, b2, b3, b4, b5, b6, b7, b8, b9;
    char pad1[2];
    int fe8;
    S200 Drops;
    int f8ec;
    S101 arr1;
    S180 arr2;
    unsigned char bf4;
    char pad2[3];
    int ff8;
    UWaterTexture(const UWaterTexture& o);
};
UWaterTexture::UWaterTexture(const UWaterTexture& o) : UFractalTexture(o) {
    *(void**)this = &gVtbl;
    b0 = o.b0; b1 = o.b1; b2 = o.b2; b3 = o.b3; b4 = o.b4;
    b5 = o.b5; b6 = o.b6; b7 = o.b7; b8 = o.b8; b9 = o.b9;
    fe8 = o.fe8;
    Drops = o.Drops;
    f8ec = o.f8ec;
    arr1 = o.arr1;
    arr2 = o.arr2;
    bf4 = o.bf4;
    ff8 = o.ff8;
}
