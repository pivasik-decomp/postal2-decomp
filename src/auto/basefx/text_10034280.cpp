class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10041990;
extern "C" void func_10034280() {
    D_10041990.~UClass();
}
