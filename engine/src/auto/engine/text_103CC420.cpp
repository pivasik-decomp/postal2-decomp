class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473B8;
    extern unsigned char D_107D6BDE;
}
extern "C" void func_103CC420() {
    D_107D6BDE = GRegisterNative(0xffffffff, D_107473B8);
}
