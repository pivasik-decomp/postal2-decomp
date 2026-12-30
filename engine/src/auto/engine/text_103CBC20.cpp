class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074732C;
    extern unsigned char D_107D6BBB;
}
extern "C" void func_103CBC20() {
    D_107D6BBB = GRegisterNative(0xffffffff, D_1074732C);
}
