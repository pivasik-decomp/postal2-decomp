class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474A0;
    extern unsigned char D_107D6C15;
}
extern "C" void func_103CC720() {
    D_107D6C15 = GRegisterNative(0x215, D_107474A0);
}
