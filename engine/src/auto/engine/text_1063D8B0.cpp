class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092B2A0;
extern "C" void __cdecl dtor_1063D8B0() {
    D_1092B2A0.UClass::~UClass();
}
