class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747460;
    extern unsigned char D_107D6C08;
}
extern "C" void func_103CC940() {
    D_107D6C08 = GRegisterNative(0x212, D_10747460);
}
