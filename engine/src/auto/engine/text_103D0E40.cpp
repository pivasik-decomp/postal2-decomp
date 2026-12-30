class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107479A4;
    extern unsigned char D_10933E11;
}
extern "C" void func_103D0E40() {
    D_10933E11 = GRegisterNative(0x180, D_107479A4);
}
