class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074758C;
    extern unsigned char D_107D6B88;
}
extern "C" void func_103CB960() {
    D_107D6B88 = GRegisterNative(0x117, D_1074758C);
}
