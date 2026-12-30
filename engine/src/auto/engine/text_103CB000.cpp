class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747294;
    extern unsigned char D_107D3BA5;
}
extern "C" void func_103CB000() {
    D_107D3BA5 = GRegisterNative(0x1d5, D_10747294);
}
