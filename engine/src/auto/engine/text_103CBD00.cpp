class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747494;
    extern unsigned char D_107D6B69;
}
extern "C" void func_103CBD00() {
    D_107D6B69 = GRegisterNative(0xffffffff, D_10747494);
}
