class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474F4;
    extern unsigned char D_107D6B75;
}
extern "C" void func_103CB8A0() {
    D_107D6B75 = GRegisterNative(0x131, D_107474F4);
}
