class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474C4;
    extern unsigned char D_107D6B6F;
}
extern "C" void func_103CC6E0() {
    D_107D6B6F = GRegisterNative(0x138, D_107474C4);
}
