class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074771C;
    extern unsigned char D_107D8104;
}
extern "C" void func_103CDDE0() {
    D_107D8104 = GRegisterNative(0xffffffff, D_1074771C);
}
