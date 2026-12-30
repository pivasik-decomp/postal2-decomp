class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473A0;
    extern unsigned char D_107D6BD8;
}
extern "C" void func_103CB8C0() {
    D_107D6BD8 = GRegisterNative(0xffffffff, D_107473A0);
}
