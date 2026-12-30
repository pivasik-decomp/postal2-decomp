class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747538;
    extern unsigned char D_107D6C28;
}
extern "C" void func_103CCCE0() {
    D_107D6C28 = GRegisterNative(0xffffffff, D_10747538);
}
