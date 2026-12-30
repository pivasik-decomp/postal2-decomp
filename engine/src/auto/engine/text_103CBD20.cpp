class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747368;
    extern unsigned char D_107D6BCA;
}
extern "C" void func_103CBD20() {
    D_107D6BCA = GRegisterNative(0x11a, D_10747368);
}
