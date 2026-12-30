class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475F8;
    extern unsigned char D_107D6C40;
}
extern "C" void func_103CCA00() {
    D_107D6C40 = GRegisterNative(0xffffffff, D_107475F8);
}
