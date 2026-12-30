class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474F0;
    extern unsigned char D_107D6C1F;
}
extern "C" void func_103CD160() {
    D_107D6C1F = GRegisterNative(0x134, D_107474F0);
}
