class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093C690;
extern "C" void __cdecl dtor_1063DCB0() {
    D_1093C690.UClass::~UClass();
}
