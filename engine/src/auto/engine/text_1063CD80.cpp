class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10761F88;
extern "C" void __cdecl dtor_1063CD80() {
    D_10761F88.UClass::~UClass();
}
