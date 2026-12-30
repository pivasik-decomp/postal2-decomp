class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10778D38;
extern "C" void __cdecl dtor_1063CE80() {
    D_10778D38.UClass::~UClass();
}
