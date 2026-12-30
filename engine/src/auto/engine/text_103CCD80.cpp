class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747558;
    extern unsigned char D_107D6C2C;
}
extern "C" void func_103CCD80() {
    D_107D6C2C = GRegisterNative(0xffffffff, D_10747558);
}
