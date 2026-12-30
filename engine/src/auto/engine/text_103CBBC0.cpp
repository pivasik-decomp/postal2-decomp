class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074734C;
    extern unsigned char D_107D6BC3;
}
extern "C" void func_103CBBC0() {
    D_107D6BC3 = GRegisterNative(0xffffffff, D_1074734C);
}
