class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475DC;
    extern unsigned char D_107D6B92;
}
extern "C" void func_103CBDE0() {
    D_107D6B92 = GRegisterNative(0xffffffff, D_107475DC);
}
