class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747458;
    extern unsigned char D_107D6C06;
}
extern "C" void func_103CC8E0() {
    D_107D6C06 = GRegisterNative(0x216, D_10747458);
}
