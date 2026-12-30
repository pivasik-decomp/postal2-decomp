class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474D4;
    extern unsigned char D_107D6B71;
}
extern "C" void func_103CC300() {
    D_107D6B71 = GRegisterNative(0x136, D_107474D4);
}
