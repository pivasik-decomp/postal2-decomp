class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747480;
    extern unsigned char D_107D6C10;
}
extern "C" void func_103CC740() {
    D_107D6C10 = GRegisterNative(0x20a, D_10747480);
}
