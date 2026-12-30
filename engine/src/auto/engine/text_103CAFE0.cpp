class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074729C;
    extern unsigned char D_107D3BA7;
}
extern "C" void func_103CAFE0() {
    D_107D3BA7 = GRegisterNative(0x1e0, D_1074729C);
}
