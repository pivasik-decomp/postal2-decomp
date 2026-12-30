class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473BC;
    extern unsigned char D_107D6BDF;
}
extern "C" void func_103CC3C0() {
    D_107D6BDF = GRegisterNative(0x11b, D_107473BC);
}
