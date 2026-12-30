struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1004004C;
extern "C" unsigned char D_100428BC;
extern "C" void func_100213A0() {
    D_100428BC = GRegisterNative(-1, D_1004004C);
}
