struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F00C;
extern "C" unsigned char D_107303D1;
extern "C" void func_10702240() {
    D_107303D1 = GRegisterNative(-1, D_1072F00C);
}
