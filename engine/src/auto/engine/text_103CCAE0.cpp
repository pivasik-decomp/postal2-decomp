class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474D8;
    extern unsigned char D_107D6C1C;
}
extern "C" void func_103CCAE0() {
    D_107D6C1C = GRegisterNative(0xffffffff, D_107474D8);
}
