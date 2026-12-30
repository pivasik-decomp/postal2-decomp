class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747378;
    extern unsigned char D_107D6BCE;
}
extern "C" void func_103CC220() {
    D_107D6BCE = GRegisterNative(0x103, D_10747378);
}
