class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074740C;
    extern unsigned char D_107D6BF3;
}
extern "C" void func_103CDBA0() {
    D_107D6BF3 = GRegisterNative(0xffffffff, D_1074740C);
}
