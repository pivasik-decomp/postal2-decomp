class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074750C;
    extern unsigned char D_107D6B78;
}
extern "C" void func_103CB9A0() {
    D_107D6B78 = GRegisterNative(0xffffffff, D_1074750C);
}
