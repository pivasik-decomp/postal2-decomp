class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10935D70;
extern "C" void __cdecl dtor_1063DA10() {
    D_10935D70.UClass::~UClass();
}
