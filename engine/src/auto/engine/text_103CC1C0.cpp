class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474AC;
    extern unsigned char D_107D6B6C;
}
extern "C" void func_103CC1C0() {
    D_107D6B6C = GRegisterNative(0x226, D_107474AC);
}
