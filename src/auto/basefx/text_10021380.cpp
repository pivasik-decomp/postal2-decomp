struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1004003C;
extern "C" unsigned char D_100423B6;
extern "C" void func_10021380() {
    D_100423B6 = GRegisterNative(-1, D_1004003C);
}
