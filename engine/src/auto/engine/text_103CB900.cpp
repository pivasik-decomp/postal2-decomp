class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473CC;
    extern unsigned char D_107D6BE3;
}
extern "C" void func_103CB900() {
    D_107D6BE3 = GRegisterNative(0xffffffff, D_107473CC);
}
