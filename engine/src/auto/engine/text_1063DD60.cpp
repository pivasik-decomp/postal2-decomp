class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093E318;
extern "C" void __cdecl dtor_1063DD60() {
    D_1093E318.UClass::~UClass();
}
