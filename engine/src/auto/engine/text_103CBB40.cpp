class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747544;
    extern unsigned char D_107D6B7F;
}
extern "C" void func_103CBB40() {
    D_107D6B7F = GRegisterNative(0x21b, D_10747544);
}
