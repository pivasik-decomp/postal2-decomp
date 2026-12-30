class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747518;
    extern unsigned char D_107D6C24;
}
extern "C" void func_103CCD40() {
    D_107D6C24 = GRegisterNative(0xffffffff, D_10747518);
}
