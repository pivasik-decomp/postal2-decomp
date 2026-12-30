struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10040024;
extern "C" unsigned char D_10041EA1;
extern "C" void func_10021270() {
    D_10041EA1 = GRegisterNative(-1, D_10040024);
}
