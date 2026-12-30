class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074746C;
    extern unsigned char D_107D6C0B;
}
extern "C" void func_103CC980() {
    D_107D6C0B = GRegisterNative(0x20f, D_1074746C);
}
