struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10040040;
extern "C" unsigned char D_100423B4;
extern "C" void func_10021360() {
    D_100423B4 = GRegisterNative(-1, D_10040040);
}
