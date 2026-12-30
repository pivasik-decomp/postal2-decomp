class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478E4;
    extern unsigned char D_1091B93B;
}
extern "C" void func_103CF990() {
    D_1091B93B = GRegisterNative(0xffffffff, D_107478E4);
}
