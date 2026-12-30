class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747484;
    extern unsigned char D_107D6C11;
}
extern "C" void func_103CC820() {
    D_107D6C11 = GRegisterNative(0x20d, D_10747484);
}
