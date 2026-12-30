class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475E8;
    extern unsigned char D_107D6C3E;
}
extern "C" void func_103CCAC0() {
    D_107D6C3E = GRegisterNative(0xffffffff, D_107475E8);
}
