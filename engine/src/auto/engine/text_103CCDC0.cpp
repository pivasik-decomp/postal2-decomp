class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747548;
    extern unsigned char D_107D6C2A;
}
extern "C" void func_103CCDC0() {
    D_107D6C2A = GRegisterNative(0xffffffff, D_10747548);
}
