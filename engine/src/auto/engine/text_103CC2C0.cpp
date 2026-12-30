class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074757C;
    extern unsigned char D_107D6B86;
}
extern "C" void func_103CC2C0() {
    D_107D6B86 = GRegisterNative(0x108, D_1074757C);
}
