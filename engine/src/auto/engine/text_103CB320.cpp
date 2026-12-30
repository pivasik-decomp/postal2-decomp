class UObject;
struct FFrame;
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" {
    extern Native D_107472D0;
    extern unsigned char D_107D4BD4;
}
extern "C" void func_103CB320() {
    D_107D4BD4 = GRegisterNative(0x1fd, D_107472D0);
}
