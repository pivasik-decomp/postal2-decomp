class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747350;
    extern unsigned char D_107D6BC4;
}
extern "C" void func_103CB9E0() {
    D_107D6BC4 = GRegisterNative(0xffffffff, D_10747350);
}
