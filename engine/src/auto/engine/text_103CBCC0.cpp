class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747360;
    extern unsigned char D_107D6BC8;
}
extern "C" void func_103CBCC0() {
    D_107D6BC8 = GRegisterNative(0x107, D_10747360);
}
