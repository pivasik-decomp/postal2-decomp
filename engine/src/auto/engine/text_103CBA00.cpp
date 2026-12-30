class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107473C8;
    extern unsigned char D_107D6BE2;
}
extern "C" void func_103CBA00() {
    D_107D6BE2 = GRegisterNative(0xe9, D_107473C8);
}
