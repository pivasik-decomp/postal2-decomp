class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109437C8;
extern "C" void __cdecl dtor_1063DE30() {
    D_109437C8.UClass::~UClass();
}
