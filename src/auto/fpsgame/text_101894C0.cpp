class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1019B4A0;
extern "C" void func_101894C0() {
    D_1019B4A0.~UClass();
}
