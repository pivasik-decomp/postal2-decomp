extern "C" void* gVtbl;
struct UWaterTexture { UWaterTexture(const UWaterTexture& o); };
struct UFluidTexture : UWaterTexture { UFluidTexture(const UFluidTexture& o); };
UFluidTexture::UFluidTexture(const UFluidTexture& o) : UWaterTexture(o) { *(void**)this = &gVtbl; }
