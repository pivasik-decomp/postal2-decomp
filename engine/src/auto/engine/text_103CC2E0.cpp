class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074754C;
    extern unsigned char D_107D6B80;
}
extern "C" void func_103CC2E0() {
    D_107D6B80 = GRegisterNative(0x214, D_1074754C);
}
