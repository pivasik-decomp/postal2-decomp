class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747608;
    extern unsigned char D_107D6B98;
}
extern "C" void func_103CC040() {
    D_107D6B98 = GRegisterNative(0xffffffff, D_10747608);
}
