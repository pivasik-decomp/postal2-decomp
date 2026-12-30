class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107478E8;
    extern unsigned char D_1091B93C;
}
extern "C" void func_103CFA30() {
    D_1091B93C = GRegisterNative(0xffffffff, D_107478E8);
}
