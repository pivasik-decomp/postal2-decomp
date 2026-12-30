class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074728C;
    extern unsigned char D_107D3BA3;
}
extern "C" void func_103CAFC0() {
    D_107D3BA3 = GRegisterNative(0x1d3, D_1074728C);
}
