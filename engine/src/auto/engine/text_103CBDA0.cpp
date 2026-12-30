class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747628;
    extern unsigned char D_107D6BA0;
}
extern "C" void func_103CBDA0() {
    D_107D6BA0 = GRegisterNative(0xffffffff, D_10747628);
}
