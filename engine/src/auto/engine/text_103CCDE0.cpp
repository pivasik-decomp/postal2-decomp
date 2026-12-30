class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747550;
    extern unsigned char D_107D6C2B;
}
extern "C" void func_103CCDE0() {
    D_107D6C2B = GRegisterNative(0xffffffff, D_10747550);
}
