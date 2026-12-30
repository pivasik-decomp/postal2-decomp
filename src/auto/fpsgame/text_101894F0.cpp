class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1019C8D0;
extern "C" void func_101894F0() {
    D_1019C8D0.~UClass();
}
