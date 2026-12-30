class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074741C;
    extern unsigned char D_107D6BF7;
}
extern "C" void func_103CCE80() {
    D_107D6BF7 = GRegisterNative(0xffffffff, D_1074741C);
}
