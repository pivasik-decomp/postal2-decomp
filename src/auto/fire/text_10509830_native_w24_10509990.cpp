class UTexture {
public:
    __declspec(dllimport) void PostLoad();
};
struct UFractalTexture : UTexture {
    char pad0[0x40];
    int USize;
    int VSize;
    char pad1[0x7c];
    int UMask;
    int VMask;
    void PostLoad();
};
void UFractalTexture::PostLoad() {
    UTexture::PostLoad();
    UMask = USize - 1;
    VMask = VSize - 1;
}
