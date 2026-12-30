class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472F4;
    extern unsigned char D_107D6BAD;
}
extern "C" void func_103CBA60() {
    D_107D6BAD = GRegisterNative(0x12d, D_107472F4);
}
