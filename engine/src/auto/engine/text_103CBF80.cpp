class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747644;
    extern unsigned char D_107D6BA7;
}
extern "C" void func_103CBF80() {
    D_107D6BA7 = GRegisterNative(0xffffffff, D_10747644);
}
