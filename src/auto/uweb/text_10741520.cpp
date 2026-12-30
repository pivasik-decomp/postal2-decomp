struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10751018;
extern "C" unsigned char D_10751847;
extern "C" void func_10741520() {
    D_10751847 = GRegisterNative(-1, D_10751018);
}
