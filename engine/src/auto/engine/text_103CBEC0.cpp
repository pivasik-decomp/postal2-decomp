class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747614;
    extern unsigned char D_107D6B9B;
}
extern "C" void func_103CBEC0() {
    D_107D6B9B = GRegisterNative(0xffffffff, D_10747614);
}
