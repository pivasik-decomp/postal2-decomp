class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478F0;
    extern unsigned char D_1091B93E;
}
extern "C" void func_103CF9B0() {
    D_1091B93E = GRegisterNative(0xffffffff, D_107478F0);
}
