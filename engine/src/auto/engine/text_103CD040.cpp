class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473E8;
    extern unsigned char D_107D6BEA;
}
extern "C" void func_103CD040() {
    D_107D6BEA = GRegisterNative(0xffffffff, D_107473E8);
}
