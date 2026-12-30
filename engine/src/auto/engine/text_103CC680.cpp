class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475AC;
    extern unsigned char D_107D6B8C;
}
extern "C" void func_103CC680() {
    D_107D6B8C = GRegisterNative(0x115, D_107475AC);
}
