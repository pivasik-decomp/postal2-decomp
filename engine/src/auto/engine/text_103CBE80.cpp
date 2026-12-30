class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747640;
    extern unsigned char D_107D6BA6;
}
extern "C" void func_103CBE80() {
    D_107D6BA6 = GRegisterNative(0xffffffff, D_10747640);
}
