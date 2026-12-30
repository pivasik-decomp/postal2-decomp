class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747420;
    extern unsigned char D_107D6BF8;
}
extern "C" void func_103CCF00() {
    D_107D6BF8 = GRegisterNative(0x20c, D_10747420);
}
