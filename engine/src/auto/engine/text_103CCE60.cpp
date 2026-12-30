class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473F0;
    extern unsigned char D_107D6BEC;
}
extern "C" void func_103CCE60() {
    D_107D6BEC = GRegisterNative(0xffffffff, D_107473F0);
}
