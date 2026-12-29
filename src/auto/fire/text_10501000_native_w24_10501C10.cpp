extern "C" void* gVtbl;
struct UWaterTexture { UWaterTexture(const UWaterTexture& o); };
struct UWetTexture : UWaterTexture {
    char pad[0x12fc];
    int f0, f1, f2;
    UWetTexture(const UWetTexture& o);
};
UWetTexture::UWetTexture(const UWetTexture& o) : UWaterTexture(o) {
    *(void**)this = &gVtbl;
    f0 = o.f0;
    f1 = o.f1;
    f2 = o.f2;
}
