class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074751C;
    extern unsigned char D_107D6B7A;
}
extern "C" void func_103CBB00() {
    D_107D6B7A = GRegisterNative(0xffffffff, D_1074751C);
}
