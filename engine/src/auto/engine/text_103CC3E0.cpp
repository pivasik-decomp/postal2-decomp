class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473C0;
    extern unsigned char D_107D6BE0;
}
extern "C" void func_103CC3E0() {
    D_107D6BE0 = GRegisterNative(0x106, D_107473C0);
}
