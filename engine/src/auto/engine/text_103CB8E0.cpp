class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474BC;
    extern unsigned char D_107D6B6E;
}
extern "C" void func_103CB8E0() {
    D_107D6B6E = GRegisterNative(0x141, D_107474BC);
}
