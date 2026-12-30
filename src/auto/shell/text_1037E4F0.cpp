class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10388C78;
extern "C" void func_1037E4F0() {
    D_10388C78.~UClass();
}
