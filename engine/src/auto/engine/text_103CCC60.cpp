class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747570;
    extern unsigned char D_107D6C2F;
}
extern "C" void func_103CCC60() {
    D_107D6C2F = GRegisterNative(0xffffffff, D_10747570);
}
