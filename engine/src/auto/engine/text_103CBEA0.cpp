class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747638;
    extern unsigned char D_107D6BA4;
}
extern "C" void func_103CBEA0() {
    D_107D6BA4 = GRegisterNative(0xffffffff, D_10747638);
}
