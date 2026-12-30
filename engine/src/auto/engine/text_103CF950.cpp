class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478F8;
    extern unsigned char D_1091BE44;
}
extern "C" void func_103CF950() {
    D_1091BE44 = GRegisterNative(0xffffffff, D_107478F8);
}
