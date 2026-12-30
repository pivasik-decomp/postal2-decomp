class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074761C;
    extern unsigned char D_107D6B9D;
}
extern "C" void func_103CBE60() {
    D_107D6B9D = GRegisterNative(0xffffffff, D_1074761C);
}
