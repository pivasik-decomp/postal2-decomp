class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10931BE0;
extern "C" void __cdecl dtor_1063D9B0() {
    D_10931BE0.UClass::~UClass();
}
