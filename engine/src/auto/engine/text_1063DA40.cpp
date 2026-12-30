class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10937190;
extern "C" void __cdecl dtor_1063DA40() {
    D_10937190.UClass::~UClass();
}
