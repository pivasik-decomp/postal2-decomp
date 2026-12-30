class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074749C;
    extern unsigned char D_107D6B6A;
}
extern "C" void func_103CC1A0() {
    D_107D6B6A = GRegisterNative(0x228, D_1074749C);
}
