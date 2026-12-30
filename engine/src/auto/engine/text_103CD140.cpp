class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475C0;
    extern unsigned char D_107D6C39;
}
extern "C" void func_103CD140() {
    D_107D6C39 = GRegisterNative(0xffffffff, D_107475C0);
}
