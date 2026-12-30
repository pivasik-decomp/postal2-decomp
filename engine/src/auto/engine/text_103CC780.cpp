class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074744C;
    extern unsigned char D_107D6C03;
}
extern "C" void func_103CC780() {
    D_107D6C03 = GRegisterNative(0xffffffff, D_1074744C);
}
