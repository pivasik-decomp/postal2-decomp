class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472C0;
    extern unsigned char D_107D46CC;
}
extern "C" void func_103CB380() {
    D_107D46CC = GRegisterNative(0x210, D_107472C0);
}
