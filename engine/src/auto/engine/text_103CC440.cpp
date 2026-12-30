class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473AC;
    extern unsigned char D_107D6BDB;
}
extern "C" void func_103CC440() {
    D_107D6BDB = GRegisterNative(0xffffffff, D_107473AC);
}
