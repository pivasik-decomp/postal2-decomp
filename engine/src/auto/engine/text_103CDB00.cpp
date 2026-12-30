class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473FC;
    extern unsigned char D_107D6BEF;
}
extern "C" void func_103CDB00() {
    D_107D6BEF = GRegisterNative(0xffffffff, D_107473FC);
}
