class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474D0;
    extern unsigned char D_107D6C1B;
}
extern "C" void func_103CB760() {
    D_107D6C1B = GRegisterNative(0x1fe, D_107474D0);
}
