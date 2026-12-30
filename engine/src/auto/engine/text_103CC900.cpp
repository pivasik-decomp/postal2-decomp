class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074745C;
    extern unsigned char D_107D6C07;
}
extern "C" void func_103CC900() {
    D_107D6C07 = GRegisterNative(0x213, D_1074745C);
}
