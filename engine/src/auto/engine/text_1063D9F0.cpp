class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10935868;
extern "C" void __cdecl dtor_1063D9F0() {
    D_10935868.UClass::~UClass();
}
