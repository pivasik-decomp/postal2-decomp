class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093EA30;
extern "C" void __cdecl dtor_1063DD80() {
    D_1093EA30.UClass::~UClass();
}
