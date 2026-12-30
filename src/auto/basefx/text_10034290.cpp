class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10041EA8;
extern "C" void func_10034290() {
    D_10041EA8.~UClass();
}
