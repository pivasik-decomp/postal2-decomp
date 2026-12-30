class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074736C;
    extern unsigned char D_107D6BCB;
}
extern "C" void func_103CC6A0() {
    D_107D6BCB = GRegisterNative(0x126, D_1074736C);
}
