class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747490;
    extern unsigned char D_107D6C13;
}
extern "C" void func_103CC800() {
    D_107D6C13 = GRegisterNative(0x205, D_10747490);
}
