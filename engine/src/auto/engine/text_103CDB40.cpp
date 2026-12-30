class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747410;
    extern unsigned char D_107D6BF4;
}
extern "C" void func_103CDB40() {
    D_107D6BF4 = GRegisterNative(0xffffffff, D_10747410);
}
