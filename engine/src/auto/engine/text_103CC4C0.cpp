class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472F0;
    extern unsigned char D_107D6BAC;
}
extern "C" void func_103CC4C0() {
    D_107D6BAC = GRegisterNative(0xf82, D_107472F0);
}
