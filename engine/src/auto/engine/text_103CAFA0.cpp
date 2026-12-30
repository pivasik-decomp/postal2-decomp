class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472A4;
    extern unsigned char D_107D3BA9;
}
extern "C" void func_103CAFA0() {
    D_107D3BA9 = GRegisterNative(0x1e3, D_107472A4);
}
