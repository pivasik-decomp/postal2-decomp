class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107479AC;
    extern unsigned char D_10933E13;
}
extern "C" void func_103D0E20() {
    D_10933E13 = GRegisterNative(0x12e, D_107479AC);
}
