class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475FC;
    extern unsigned char D_107D6B96;
}
extern "C" void func_103CBF40() {
    D_107D6B96 = GRegisterNative(0xffffffff, D_107475FC);
}
