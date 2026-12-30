class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474A4;
    extern unsigned char D_107D6B6B;
}
extern "C" void func_103CB7A0() {
    D_107D6B6B = GRegisterNative(0x227, D_107474A4);
}
