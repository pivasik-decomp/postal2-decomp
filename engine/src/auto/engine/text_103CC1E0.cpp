class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475D4;
    extern unsigned char D_107D6B91;
}
extern "C" void func_103CC1E0() {
    D_107D6B91 = GRegisterNative(0xffffffff, D_107475D4);
}
