class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747650;
    extern unsigned char D_107D6BAA;
}
extern "C" void func_103CBF00() {
    D_107D6BAA = GRegisterNative(0xffffffff, D_10747650);
}
