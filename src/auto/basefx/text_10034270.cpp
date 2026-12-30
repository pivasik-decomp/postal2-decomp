class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10041488;
extern "C" void func_10034270() {
    D_10041488.~UClass();
}
