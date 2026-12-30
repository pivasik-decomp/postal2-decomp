class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747334;
    extern unsigned char D_107D6BBD;
}
extern "C" void func_103CBAC0() {
    D_107D6BBD = GRegisterNative(0xffffffff, D_10747334);
}
