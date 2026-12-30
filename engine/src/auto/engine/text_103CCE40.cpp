class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473EC;
    extern unsigned char D_107D6BEB;
}
extern "C" void func_103CCE40() {
    D_107D6BEB = GRegisterNative(0xffffffff, D_107473EC);
}
