class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10936780;
extern "C" void __cdecl dtor_1063DA50() {
    D_10936780.UClass::~UClass();
}
