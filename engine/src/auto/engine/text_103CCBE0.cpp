class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475B0;
    extern unsigned char D_107D6C37;
}
extern "C" void func_103CCBE0() {
    D_107D6C37 = GRegisterNative(0xffffffff, D_107475B0);
}
