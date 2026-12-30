class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074737C;
    extern unsigned char D_107D6BCF;
}
extern "C" void func_103CC4A0() {
    D_107D6BCF = GRegisterNative(0x110, D_1074737C);
}
