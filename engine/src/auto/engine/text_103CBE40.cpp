class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747620;
    extern unsigned char D_107D6B9E;
}
extern "C" void func_103CBE40() {
    D_107D6B9E = GRegisterNative(0xffffffff, D_10747620);
}
