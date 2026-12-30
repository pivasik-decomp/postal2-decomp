class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10779C50;
extern "C" void __cdecl dtor_1063CE30() {
    D_10779C50.UClass::~UClass();
}
