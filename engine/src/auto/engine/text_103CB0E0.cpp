class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747298;
    extern unsigned char D_107D3BA6;
}
extern "C" void func_103CB0E0() {
    D_107D3BA6 = GRegisterNative(0x1d6, D_10747298);
}
