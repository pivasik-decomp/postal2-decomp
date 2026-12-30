struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10040018;
extern "C" unsigned char D_10041EA2;
extern "C" void func_10021230() {
    D_10041EA2 = GRegisterNative(-1, D_10040018);
}
