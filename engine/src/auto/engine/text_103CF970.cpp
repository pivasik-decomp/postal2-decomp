class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478F4;
    extern unsigned char D_1091B93F;
}
extern "C" void func_103CF970() {
    D_1091B93F = GRegisterNative(0xffffffff, D_107478F4);
}
