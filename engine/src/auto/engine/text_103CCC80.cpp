class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747568;
    extern unsigned char D_107D6C2E;
}
extern "C" void func_103CCC80() {
    D_107D6C2E = GRegisterNative(0xffffffff, D_10747568);
}
