class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475A4;
    extern unsigned char D_107D6B8B;
}
extern "C" void func_103CBA20() {
    D_107D6B8B = GRegisterNative(0x224, D_107475A4);
}
