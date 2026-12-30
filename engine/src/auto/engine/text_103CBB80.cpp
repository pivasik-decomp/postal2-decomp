class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_1074752C;
    extern unsigned char D_107D6B7C;
}
extern "C" void func_103CBB80() {
    D_107D6B7C = GRegisterNative(0xffffffff, D_1074752C);
}
