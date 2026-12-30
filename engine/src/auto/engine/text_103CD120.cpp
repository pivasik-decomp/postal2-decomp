class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474E8;
    extern unsigned char D_107D6C1E;
}
extern "C" void func_103CD120() {
    D_107D6C1E = GRegisterNative(0x13a, D_107474E8);
}
