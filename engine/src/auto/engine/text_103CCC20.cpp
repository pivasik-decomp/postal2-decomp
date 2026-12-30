class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747598;
    extern unsigned char D_107D6C34;
}
extern "C" void func_103CCC20() {
    D_107D6C34 = GRegisterNative(0xffffffff, D_10747598);
}
