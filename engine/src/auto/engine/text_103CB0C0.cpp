class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747280;
    extern unsigned char D_107D3BA0;
}
extern "C" void func_103CB0C0() {
    D_107D3BA0 = GRegisterNative(0x1d0, D_10747280);
}
