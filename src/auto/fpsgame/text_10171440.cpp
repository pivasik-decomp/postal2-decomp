struct FFrame;
class UObject {
public:
    void execStub(FFrame&, void* const);
};
typedef void (UObject::*Native)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int iNative, const Native& Func);
extern "C" Native D_1019A030;
extern "C" unsigned char D_1019BEBE;
extern "C" void func_10171440() {
    D_1019BEBE = GRegisterNative(0x4fd, D_1019A030);
}
