class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747384;
    extern unsigned char D_107D6BD1;
}
extern "C" void func_103CB860() {
    D_107D6BD1 = GRegisterNative(0xf83, D_10747384);
}
