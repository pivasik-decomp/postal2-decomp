class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107474EC;
    extern unsigned char D_107D6B74;
}
extern "C" void func_103CB880() {
    D_107D6B74 = GRegisterNative(0x132, D_107474EC);
}
