class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473D4;
    extern unsigned char D_107D6BE5;
}
extern "C" void func_103CD0A0() {
    D_107D6BE5 = GRegisterNative(0xffffffff, D_107473D4);
}
