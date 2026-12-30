struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10751028;
extern "C" unsigned char D_10751848;
extern "C" void func_10741600() {
    D_10751848 = GRegisterNative(-1, D_10751028);
}
