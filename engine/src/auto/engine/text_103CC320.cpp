class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747380;
    extern unsigned char D_107D6BD0;
}
extern "C" void func_103CC320() {
    D_107D6BD0 = GRegisterNative(0x12a, D_10747380);
}
