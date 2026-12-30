class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473B0;
    extern unsigned char D_107D6BDC;
}
extern "C" void func_103CC540() {
    D_107D6BDC = GRegisterNative(0xffffffff, D_107473B0);
}
