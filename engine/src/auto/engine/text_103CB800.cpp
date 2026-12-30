class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747338;
    extern unsigned char D_107D6BBE;
}
extern "C" void func_103CB800() {
    D_107D6BBE = GRegisterNative(0xffffffff, D_10747338);
}
