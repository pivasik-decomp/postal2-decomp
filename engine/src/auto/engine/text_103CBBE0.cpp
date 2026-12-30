class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472F8;
    extern unsigned char D_107D6BAE;
}
extern "C" void func_103CBBE0() {
    D_107D6BAE = GRegisterNative(0xffffffff, D_107472F8);
}
