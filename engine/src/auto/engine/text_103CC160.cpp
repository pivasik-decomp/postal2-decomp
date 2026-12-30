class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747388;
    extern unsigned char D_107D6BD2;
}
extern "C" void func_103CC160() {
    D_107D6BD2 = GRegisterNative(0xf81, D_10747388);
}
