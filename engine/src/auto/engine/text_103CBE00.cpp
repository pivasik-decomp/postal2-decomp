class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475EC;
    extern unsigned char D_107D6B94;
}
extern "C" void func_103CBE00() {
    D_107D6B94 = GRegisterNative(0xffffffff, D_107475EC);
}
