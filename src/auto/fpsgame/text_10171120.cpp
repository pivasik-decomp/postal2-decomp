struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A004;
extern "C" unsigned char D_1019B9A8;
extern "C" void func_10171120() {
    D_1019B9A8 = GRegisterNative(0x4fc, D_1019A004);
}
