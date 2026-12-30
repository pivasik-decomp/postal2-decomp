class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074739C;
    extern unsigned char D_107D6BD7;
}
extern "C" void func_103CC180() {
    D_107D6BD7 = GRegisterNative(0x10a, D_1074739C);
}
