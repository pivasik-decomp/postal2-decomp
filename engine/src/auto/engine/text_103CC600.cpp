class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475BC;
    extern unsigned char D_107D6B8E;
}
extern "C" void func_103CC600() {
    D_107D6B8E = GRegisterNative(0xffffffff, D_107475BC);
}
