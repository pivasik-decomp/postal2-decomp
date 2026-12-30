class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10779748;
extern "C" void __cdecl dtor_1063CE20() {
    D_10779748.UClass::~UClass();
}
