class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092BCB0;
extern "C" void __cdecl dtor_1063D8C0() {
    D_1092BCB0.UClass::~UClass();
}
