class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474E4;
    extern unsigned char D_107D6B73;
}
extern "C" void func_103CC640() {
    D_107D6B73 = GRegisterNative(0x133, D_107474E4);
}
