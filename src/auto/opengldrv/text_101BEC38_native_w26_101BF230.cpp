extern "C" int gFlag;
struct FRenderCaps {
    int MaxSimultaneousTerrainLayers;
    int PixelShaderVersion;
    int HardwareTL;
};
struct UOpenGLRenderDevice {
    char pad[0x28318];
    FRenderCaps Caps;
    FRenderCaps* GetRenderCaps();
};
FRenderCaps* UOpenGLRenderDevice::GetRenderCaps() {
    Caps.HardwareTL = 1;
    if (gFlag) {
        Caps.MaxSimultaneousTerrainLayers = 3;
        Caps.PixelShaderVersion = 14;
    } else {
        Caps.MaxSimultaneousTerrainLayers = 1;
        Caps.PixelShaderVersion = 0;
    }
    return &Caps;
}
