class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473D0;
    extern unsigned char D_107D6BE4;
}
extern "C" void func_103CDBE0() {
    D_107D6BE4 = GRegisterNative(0xffffffff, D_107473D0);
}
