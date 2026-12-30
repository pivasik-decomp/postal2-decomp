class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109426B0;
extern "C" void __cdecl dtor_1063DE20() {
    D_109426B0.UClass::~UClass();
}
