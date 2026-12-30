class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474DC;
    extern unsigned char D_107D6B72;
}
extern "C" void func_103CC660() {
    D_107D6B72 = GRegisterNative(0x135, D_107474DC);
}
