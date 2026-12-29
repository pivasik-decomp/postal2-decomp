extern "C" void* gVtbl;
struct UFractalTexture { UFractalTexture(const UFractalTexture& o); };
struct UIceTexture : UFractalTexture {
    char pad0[0xdc];
    int fdc, fe0;
    unsigned char be4, be5, be6, be7, be8, be9;
    char pad1[2];
    unsigned int b_ec : 1;
    int ff0, ff4, ff8, ffc;
    int f100, f104, f108, f10c, f110, f114, f118, f11c;
    UIceTexture(const UIceTexture& o);
};
UIceTexture::UIceTexture(const UIceTexture& o) : UFractalTexture(o) {
    *(void**)this = &gVtbl;
    fdc = o.fdc; fe0 = o.fe0;
    be4 = o.be4; be5 = o.be5; be6 = o.be6; be7 = o.be7; be8 = o.be8; be9 = o.be9;
    b_ec = o.b_ec;
    ff0 = o.ff0; ff4 = o.ff4; ff8 = o.ff8; ffc = o.ffc;
    f100 = o.f100; f104 = o.f104; f108 = o.f108; f10c = o.f10c;
    f110 = o.f110; f114 = o.f114; f118 = o.f118; f11c = o.f11c;
}
