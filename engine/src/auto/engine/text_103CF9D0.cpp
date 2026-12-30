class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478E0;
    extern unsigned char D_1091B93A;
}
extern "C" void func_103CF9D0() {
    D_1091B93A = GRegisterNative(0xffffffff, D_107478E0);
}
