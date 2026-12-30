class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107479A8;
    extern unsigned char D_10933E12;
}
extern "C" void func_103D0E00() {
    D_10933E12 = GRegisterNative(0x181, D_107479A8);
}
