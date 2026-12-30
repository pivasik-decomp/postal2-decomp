class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474B0;
    extern unsigned char D_107D6C17;
}
extern "C" void func_103CC840() {
    D_107D6C17 = GRegisterNative(0x1fc, D_107474B0);
}
