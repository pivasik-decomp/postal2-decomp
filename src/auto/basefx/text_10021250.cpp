struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1004001C;
extern "C" unsigned char D_10041EA0;
extern "C" void func_10021250() {
    D_10041EA0 = GRegisterNative(-1, D_1004001C);
}
