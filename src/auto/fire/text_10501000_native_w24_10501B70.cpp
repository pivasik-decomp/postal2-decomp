extern "C" void* gVtbl;
struct UWaterTexture { UWaterTexture(const UWaterTexture& o); };
struct UWaveTexture : UWaterTexture {
    char pad[0x12fc];
    unsigned char b0, b1, b2, b3;
    UWaveTexture(const UWaveTexture& o);
};
UWaveTexture::UWaveTexture(const UWaveTexture& o) : UWaterTexture(o) {
    *(void**)this = &gVtbl;
    b0 = o.b0;
    b1 = o.b1;
    b2 = o.b2;
    b3 = o.b3;
}
