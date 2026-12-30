class FString {
public:
    char Data[12];
    __declspec(dllimport) ~FString();
};
extern "C" FString D_10751334;
extern "C" void func_1074B070() {
    D_10751334.~FString();
}
