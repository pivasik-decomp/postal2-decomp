class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747284;
    extern unsigned char D_107D3BA1;
}
extern "C" void func_103CB020() {
    D_107D3BA1 = GRegisterNative(0x1d1, D_10747284);
}
