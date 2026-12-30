class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747534;
    extern unsigned char D_107D6B7D;
}
extern "C" void func_103CBCA0() {
    D_107D6B7D = GRegisterNative(0x223, D_10747534);
}
