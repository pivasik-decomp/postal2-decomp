class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478EC;
    extern unsigned char D_1091B93D;
}
extern "C" void func_103CFA10() {
    D_1091B93D = GRegisterNative(0xffffffff, D_107478EC);
}
