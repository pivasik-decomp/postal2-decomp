class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474CC;
    extern unsigned char D_107D6B70;
}
extern "C" void func_103CC6C0() {
    D_107D6B70 = GRegisterNative(0x137, D_107474CC);
}
