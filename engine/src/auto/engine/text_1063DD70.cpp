class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093EF38;
extern "C" void __cdecl dtor_1063DD70() {
    D_1093EF38.UClass::~UClass();
}
