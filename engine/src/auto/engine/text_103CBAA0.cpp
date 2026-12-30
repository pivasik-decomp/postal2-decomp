class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747300;
    extern unsigned char D_107D6BB0;
}
extern "C" void func_103CBAA0() {
    D_107D6BB0 = GRegisterNative(0xffffffff, D_10747300);
}
