class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473F4;
    extern unsigned char D_107D6BED;
}
extern "C" void func_103CC9E0() {
    D_107D6BED = GRegisterNative(0xffffffff, D_107473F4);
}
