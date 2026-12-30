struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A028;
extern "C" unsigned char D_1019BEBF;
extern "C" void func_10171480() {
    D_1019BEBF = GRegisterNative(-1, D_1019A028);
}
