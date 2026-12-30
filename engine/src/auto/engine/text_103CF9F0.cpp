class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478DC;
    extern unsigned char D_1091B939;
}
extern "C" void func_103CF9F0() {
    D_1091B939 = GRegisterNative(0xffffffff, D_107478DC);
}
