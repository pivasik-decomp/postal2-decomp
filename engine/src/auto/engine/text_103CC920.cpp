class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747470;
    extern unsigned char D_107D6C0C;
}
extern "C" void func_103CC920() {
    D_107D6C0C = GRegisterNative(0x20e, D_10747470);
}
