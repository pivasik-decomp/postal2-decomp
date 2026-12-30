class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074743C;
    extern unsigned char D_107D6BFF;
}
extern "C" void func_103CCFA0() {
    D_107D6BFF = GRegisterNative(0x220, D_1074743C);
}
