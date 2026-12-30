class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107475E4;
    extern unsigned char D_107D6B93;
}
extern "C" void func_103CBE20() {
    D_107D6B93 = GRegisterNative(0xffffffff, D_107475E4);
}
