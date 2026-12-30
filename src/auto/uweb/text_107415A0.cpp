struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_10751034;
extern "C" unsigned char D_10751849;
extern "C" void func_107415A0() {
    D_10751849 = GRegisterNative(-1, D_10751034);
}
