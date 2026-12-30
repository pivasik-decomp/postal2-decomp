class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747630;
    extern unsigned char D_107D6BA2;
}
extern "C" void func_103CBF20() {
    D_107D6BA2 = GRegisterNative(0xffffffff, D_10747630);
}
