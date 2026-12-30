class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747588;
    extern unsigned char D_107D6C32;
}
extern "C" void func_103CCC40() {
    D_107D6C32 = GRegisterNative(0xffffffff, D_10747588);
}
