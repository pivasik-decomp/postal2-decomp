struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F034;
extern "C" unsigned char D_107303B8;
extern "C" void func_107020A0() {
    D_107303B8 = GRegisterNative(-1, D_1072F034);
}
