class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747370;
    extern unsigned char D_107D6BCC;
}
extern "C" void func_103CC100() {
    D_107D6BCC = GRegisterNative(0x104, D_10747370);
}
