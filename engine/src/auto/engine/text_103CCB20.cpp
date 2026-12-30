class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475D0;
    extern unsigned char D_107D6C3B;
}
extern "C" void func_103CCB20() {
    D_107D6C3B = GRegisterNative(0xffffffff, D_107475D0);
}
