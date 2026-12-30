class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472A8;
    extern unsigned char D_107D3BAA;
}
extern "C" void func_103CB100() {
    D_107D3BAA = GRegisterNative(0xffffffff, D_107472A8);
}
