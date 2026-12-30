class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1019B9B0;
extern "C" void func_101894D0() {
    D_1019B9B0.~UClass();
}
