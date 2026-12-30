class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747624;
    extern unsigned char D_107D6B9F;
}
extern "C" void func_103CBF60() {
    D_107D6B9F = GRegisterNative(0xffffffff, D_10747624);
}
