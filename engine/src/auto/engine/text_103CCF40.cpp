class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747440;
    extern unsigned char D_107D6C00;
}
extern "C" void func_103CCF40() {
    D_107D6C00 = GRegisterNative(0xffffffff, D_10747440);
}
