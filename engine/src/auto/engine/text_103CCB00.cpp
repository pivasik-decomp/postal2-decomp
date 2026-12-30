class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475D8;
    extern unsigned char D_107D6C3C;
}
extern "C" void func_103CCB00() {
    D_107D6C3C = GRegisterNative(0xffffffff, D_107475D8);
}
