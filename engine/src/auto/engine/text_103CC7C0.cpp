class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747498;
    extern unsigned char D_107D6C14;
}
extern "C" void func_103CC7C0() {
    D_107D6C14 = GRegisterNative(0x206, D_10747498);
}
