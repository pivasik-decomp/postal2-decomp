class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1077A968;
extern "C" void __cdecl dtor_1063CE90() {
    D_1077A968.UClass::~UClass();
}
