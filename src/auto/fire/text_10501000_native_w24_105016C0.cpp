extern "C" void* gVtbl;
class __declspec(dllimport) UTexture {
public:
    UTexture(const UTexture& o);
};
struct UFractalTexture : UTexture {
    char pad[0xc4];
    int f0, f1, f2, f3, f4;
    unsigned char b0, b1;
    UFractalTexture(const UFractalTexture& o);
};
UFractalTexture::UFractalTexture(const UFractalTexture& o) : UTexture(o) {
    *(void**)this = &gVtbl;
    f0 = o.f0;
    f1 = o.f1;
    f2 = o.f2;
    f3 = o.f3;
    f4 = o.f4;
    b0 = o.b0;
    b1 = o.b1;
}
