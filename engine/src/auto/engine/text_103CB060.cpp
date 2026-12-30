class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747288;
    extern unsigned char D_107D3BA2;
}
extern "C" void func_103CB060() {
    D_107D3BA2 = GRegisterNative(0x1d2, D_10747288);
}
