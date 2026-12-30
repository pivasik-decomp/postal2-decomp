struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10040008;
extern "C" unsigned char D_10041482;
extern "C" void func_10021120() {
    D_10041482 = GRegisterNative(-1, D_10040008);
}
