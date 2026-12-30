class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747328;
    extern unsigned char D_107D6BBA;
}
extern "C" void func_103CBC60() {
    D_107D6BBA = GRegisterNative(0xffffffff, D_10747328);
}
