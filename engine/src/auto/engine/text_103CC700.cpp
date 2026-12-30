class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747464;
    extern unsigned char D_107D6C09;
}
extern "C" void func_103CC700() {
    D_107D6C09 = GRegisterNative(0x211, D_10747464);
}
