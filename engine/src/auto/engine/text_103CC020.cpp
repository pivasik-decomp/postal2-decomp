class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747634;
    extern unsigned char D_107D6BA3;
}
extern "C" void func_103CC020() {
    D_107D6BA3 = GRegisterNative(0xffffffff, D_10747634);
}
