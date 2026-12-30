class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747290;
    extern unsigned char D_107D3BA4;
}
extern "C" void func_103CB040() {
    D_107D3BA4 = GRegisterNative(0x1d4, D_10747290);
}
