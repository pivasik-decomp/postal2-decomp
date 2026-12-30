struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F02C;
extern "C" unsigned char D_107303A1;
extern "C" void func_10702040() {
    D_107303A1 = GRegisterNative(-1, D_1072F02C);
}
