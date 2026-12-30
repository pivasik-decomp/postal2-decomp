class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475CC;
    extern unsigned char D_107D6B90;
}
extern "C" void func_103CC280() {
    D_107D6B90 = GRegisterNative(0xffffffff, D_107475CC);
}
