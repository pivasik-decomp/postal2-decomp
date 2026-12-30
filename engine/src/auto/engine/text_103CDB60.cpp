class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747414;
    extern unsigned char D_107D6BF5;
}
extern "C" void func_103CDB60() {
    D_107D6BF5 = GRegisterNative(0xffffffff, D_10747414);
}
