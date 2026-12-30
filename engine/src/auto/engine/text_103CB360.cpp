class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472CC;
    extern unsigned char D_107D46CF;
}
extern "C" void func_103CB360() {
    D_107D46CF = GRegisterNative(0x1f7, D_107472CC);
}
