class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747554;
    extern unsigned char D_107D6B81;
}
extern "C" void func_103CC120() {
    D_107D6B81 = GRegisterNative(0x200, D_10747554);
}
