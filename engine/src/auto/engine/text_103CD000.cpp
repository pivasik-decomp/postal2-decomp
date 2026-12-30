class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473E0;
    extern unsigned char D_107D6BE8;
}
extern "C" void func_103CD000() {
    D_107D6BE8 = GRegisterNative(0xffffffff, D_107473E0);
}
