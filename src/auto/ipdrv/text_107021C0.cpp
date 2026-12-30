struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F048;
extern "C" unsigned char D_107303D2;
extern "C" void func_107021C0() {
    D_107303D2 = GRegisterNative(-1, D_1072F048);
}
