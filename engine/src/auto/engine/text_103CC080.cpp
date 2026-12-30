class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747610;
    extern unsigned char D_107D6B9A;
}
extern "C" void func_103CC080() {
    D_107D6B9A = GRegisterNative(0xffffffff, D_10747610);
}
