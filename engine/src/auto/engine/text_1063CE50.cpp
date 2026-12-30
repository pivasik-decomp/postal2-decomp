class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10778328;
extern "C" void __cdecl dtor_1063CE50() {
    D_10778328.UClass::~UClass();
}
