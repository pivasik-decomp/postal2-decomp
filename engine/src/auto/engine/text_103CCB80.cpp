class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475A8;
    extern unsigned char D_107D6C36;
}
extern "C" void func_103CCB80() {
    D_107D6C36 = GRegisterNative(0xffffffff, D_107475A8);
}
