class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475C4;
    extern unsigned char D_107D6B8F;
}
extern "C" void func_103CC260() {
    D_107D6B8F = GRegisterNative(0xffffffff, D_107475C4);
}
