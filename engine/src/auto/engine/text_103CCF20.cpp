class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074742C;
    extern unsigned char D_107D6BFB;
}
extern "C" void func_103CCF20() {
    D_107D6BFB = GRegisterNative(0xffffffff, D_1074742C);
}
