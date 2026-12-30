class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475F0;
    extern unsigned char D_107D6C3F;
}
extern "C" void func_103CCA20() {
    D_107D6C3F = GRegisterNative(0xffffffff, D_107475F0);
}
