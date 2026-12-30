class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474E0;
    extern unsigned char D_107D6C1D;
}
extern "C" void func_103CD100() {
    D_107D6C1D = GRegisterNative(0x13b, D_107474E0);
}
