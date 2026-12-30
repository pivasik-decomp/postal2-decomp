class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074738C;
    extern unsigned char D_107D6BD3;
}
extern "C" void func_103CC4E0() {
    D_107D6BD3 = GRegisterNative(0xffffffff, D_1074738C);
}
