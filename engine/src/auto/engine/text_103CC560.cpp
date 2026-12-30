class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747584;
    extern unsigned char D_107D6B87;
}
extern "C" void func_103CC560() {
    D_107D6B87 = GRegisterNative(0x118, D_10747584);
}
