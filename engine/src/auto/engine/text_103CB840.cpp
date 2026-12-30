class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074731C;
    extern unsigned char D_107D6BB7;
}
extern "C" void func_103CB840() {
    D_107D6BB7 = GRegisterNative(0xffffffff, D_1074731C);
}
