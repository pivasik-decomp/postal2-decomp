class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473C4;
    extern unsigned char D_107D6BE1;
}
extern "C" void func_103CC580() {
    D_107D6BE1 = GRegisterNative(0x100, D_107473C4);
}
