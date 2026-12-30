struct UClass {};
extern "C" UClass _D_1091D770;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct FCheckActor {
    char pad_28[0x28];
    unsigned int Flags;
    char pad_3f[0x3f - 0x2c];
    unsigned char Byte3f;
    char pad_150[0x150 - 0x40];
    void* Ptr150;
    int Check(UObject* Actor, unsigned int Mask);
};
int FCheckActor::Check(UObject* Actor, unsigned int Mask) {
    if ((Flags & 0x200000) && Actor && !Actor->IsA(&_D_1091D770)) return 0;
    if (Mask & 0x8000) return (Flags >> 18) & 1;
    if ((Mask & 0x2000) && Ptr150 && Byte3f == 8) return 1;
    return Mask & 1;
}
