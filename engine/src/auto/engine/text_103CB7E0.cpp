class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074733C;
    extern unsigned char D_107D6BBF;
}
extern "C" void func_103CB7E0() {
    D_107D6BBF = GRegisterNative(0xffffffff, D_1074733C);
}
