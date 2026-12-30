struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A020;
extern "C" unsigned char D_1019BEBC;
extern "C" void func_101714C0() {
    D_1019BEBC = GRegisterNative(-1, D_1019A020);
}
