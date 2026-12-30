struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F03C;
extern "C" unsigned char D_107303A3;
extern "C" void func_10702060() {
    D_107303A3 = GRegisterNative(-1, D_1072F03C);
}
