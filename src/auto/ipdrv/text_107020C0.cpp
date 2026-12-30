struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F028;
extern "C" unsigned char D_107303C7;
extern "C" void func_107020C0() {
    D_107303C7 = GRegisterNative(-1, D_1072F028);
}
