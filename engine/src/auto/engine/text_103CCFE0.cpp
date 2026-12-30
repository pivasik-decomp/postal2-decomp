class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747430;
    extern unsigned char D_107D6BFC;
}
extern "C" void func_103CCFE0() {
    D_107D6BFC = GRegisterNative(0x222, D_10747430);
}
