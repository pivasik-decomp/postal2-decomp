class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472EC;
    extern unsigned char D_107D6BAB;
}
extern "C" void func_103CC000() {
    D_107D6BAB = GRegisterNative(0xffffffff, D_107472EC);
}
