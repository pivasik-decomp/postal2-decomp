class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475B8;
    extern unsigned char D_107D6C38;
}
extern "C" void func_103CCBA0() {
    D_107D6C38 = GRegisterNative(0xffffffff, D_107475B8);
}
