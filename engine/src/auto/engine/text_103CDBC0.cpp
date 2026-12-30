class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473F8;
    extern unsigned char D_107D6BEE;
}
extern "C" void func_103CDBC0() {
    D_107D6BEE = GRegisterNative(0xffffffff, D_107473F8);
}
