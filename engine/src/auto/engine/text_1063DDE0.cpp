class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10941498;
extern "C" void __cdecl dtor_1063DDE0() {
    D_10941498.UClass::~UClass();
}
