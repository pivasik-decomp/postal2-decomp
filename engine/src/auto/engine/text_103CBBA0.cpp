class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074753C;
    extern unsigned char D_107D6B7E;
}
extern "C" void func_103CBBA0() {
    D_107D6B7E = GRegisterNative(0x221, D_1074753C);
}
