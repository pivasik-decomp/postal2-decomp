class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_10747524;
    extern unsigned char D_107D6B7B;
}
extern "C" void func_103CBB60() {
    D_107D6B7B = GRegisterNative(0xffffffff, D_10747524);
}
