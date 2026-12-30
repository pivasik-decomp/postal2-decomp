class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747418;
    extern unsigned char D_107D6BF6;
}
extern "C" void func_103CD0E0() {
    D_107D6BF6 = GRegisterNative(0xffffffff, D_10747418);
}
