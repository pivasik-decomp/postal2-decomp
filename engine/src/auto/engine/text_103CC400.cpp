class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473B4;
    extern unsigned char D_107D6BDD;
}
extern "C" void func_103CC400() {
    D_107D6BDD = GRegisterNative(0xffffffff, D_107473B4);
}
