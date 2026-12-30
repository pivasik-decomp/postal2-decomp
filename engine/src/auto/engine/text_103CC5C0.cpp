class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475B4;
    extern unsigned char D_107D6B8D;
}
extern "C" void func_103CC5C0() {
    D_107D6B8D = GRegisterNative(0xffffffff, D_107475B4);
}
