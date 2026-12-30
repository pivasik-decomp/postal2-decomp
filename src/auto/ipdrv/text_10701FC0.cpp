struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1072F020;
extern "C" unsigned char D_107303BB;
extern "C" void func_10701FC0() {
    D_107303BB = GRegisterNative(-1, D_1072F020);
}
