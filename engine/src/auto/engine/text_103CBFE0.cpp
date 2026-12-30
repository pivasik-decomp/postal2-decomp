class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074764C;
    extern unsigned char D_107D6BA9;
}
extern "C" void func_103CBFE0() {
    D_107D6BA9 = GRegisterNative(0xffffffff, D_1074764C);
}
