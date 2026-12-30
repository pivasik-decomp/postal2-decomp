class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473A8;
    extern unsigned char D_107D6BDA;
}
extern "C" void func_103CC480() {
    D_107D6BDA = GRegisterNative(0xffffffff, D_107473A8);
}
