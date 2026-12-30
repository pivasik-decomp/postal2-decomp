class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474B4;
    extern unsigned char D_107D6B6D;
}
extern "C" void func_103CC620() {
    D_107D6B6D = GRegisterNative(0x225, D_107474B4);
}
