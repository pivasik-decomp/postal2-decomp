class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474B8;
    extern unsigned char D_107D6C18;
}
extern "C" void func_103CC8C0() {
    D_107D6C18 = GRegisterNative(0x1f6, D_107474B8);
}
