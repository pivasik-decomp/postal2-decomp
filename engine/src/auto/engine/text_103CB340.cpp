class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472C8;
    extern unsigned char D_107D46CE;
}
extern "C" void func_103CB340() {
    D_107D46CE = GRegisterNative(0x1f5, D_107472C8);
}
