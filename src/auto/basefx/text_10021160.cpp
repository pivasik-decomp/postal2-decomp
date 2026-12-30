struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10040004;
extern "C" unsigned char D_10041480;
extern "C" void func_10021160() {
    D_10041480 = GRegisterNative(-1, D_10040004);
}
