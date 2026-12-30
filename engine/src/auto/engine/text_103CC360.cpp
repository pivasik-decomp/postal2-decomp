class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747308;
    extern unsigned char D_107D6BB2;
}
extern "C" void func_103CC360() {
    D_107D6BB2 = GRegisterNative(0xffffffff, D_10747308);
}
