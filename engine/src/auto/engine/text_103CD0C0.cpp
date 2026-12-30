class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474C8;
    extern unsigned char D_107D6C1A;
}
extern "C" void func_103CD0C0() {
    D_107D6C1A = GRegisterNative(0xffffffff, D_107474C8);
}
