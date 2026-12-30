struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A008;
extern "C" unsigned char D_1019B9A9;
extern "C" void func_10171140() {
    D_1019B9A9 = GRegisterNative(0x4fe, D_1019A008);
}
