struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F024;
extern "C" unsigned char D_107303BA;
extern "C" void func_10701FE0() {
    D_107303BA = GRegisterNative(-1, D_1072F024);
}
