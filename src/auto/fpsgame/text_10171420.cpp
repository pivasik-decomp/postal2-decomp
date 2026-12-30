struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A034;
extern "C" unsigned char D_1019CDD9;
extern "C" void func_10171420() {
    D_1019CDD9 = GRegisterNative(0x4fb, D_1019A034);
}
