class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092EE98;
extern "C" void __cdecl dtor_1063D950() {
    D_1092EE98.UClass::~UClass();
}
